// 0x00406009 MATCH flags=/O1 /MD size=735
#include <windows.h>
#include <errno.h>
#include <process.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Tool { int unk0[4]; unsigned int flags; HMODULE module; int (__stdcall *run)(int, char **, int); void (__stdcall *stop)(int); };

extern "C" int g_0040b63c, g_0040b828, g_0040b830;
extern "C" char *g_0040b640;
extern "C" Tool *g_0040b82c;
extern "C" char g_00409a78[], g_00409a60[];
extern "C" void fn_00405e70(int, ...);
extern "C" void *fn_00405f91(unsigned int);
extern "C" void fn_00405fae(void *);
extern "C" char *fn_00405503(char *, const char *);
extern "C" void fn_00405fe8(Tool *);
extern "C" void fn_00405aca(int);

extern "C" int fn_00406009(int mode, Tool *tool, char *path, char *name, char **args)
{
    char *first[2];
    char *line;
    char *s;
    char **ap;
    int size;
    int j;
    int argc;
    int rc;
    HMODULE dll;
    int (__stdcall *pass)(int, char **, int);
    void (__stdcall *stop)(int);
    HANDLE event;

    switch (mode) {
    case 0:
        if (name) {
            size = strlen(name) + 2;
            if (!(tool->flags & 4))
                for (j = 1; args[j]; j++)
                    size += strlen(args[j]) + 1;
            line = (char *)fn_00405f91(size);
            s = fn_00405503(line, name);
            if (!(tool->flags & 4)) {
                for (j = 1; args[j]; j++) {
                    s = fn_00405503(s, args[j]);
                    *s++ = ' ';
                }
            }
            *s = 0;
            if (_putenv(line))
                fn_00405e70(2029, path);
            fn_00405fae(line);
            if (!(tool->flags & 4)) {
                first[0] = args[0];
                first[1] = 0;
                args = first;
            }
        }
        break;
    case 1:
    case 2:
    case 3:
        break;
    default:
        fn_00405e70(0);
        break;
    }
    _flushall();
    errno = 0;
    g_0040b828 = 0;
    g_0040b82c = tool;
    if (tool->flags & 4) {
        if (!tool->run) {
            dll = LoadLibraryA(path);
            if (dll) {
                pass = (int (__stdcall *)(int, char **, int))GetProcAddress(dll, g_00409a78);
                stop = (void (__stdcall *)(int))GetProcAddress(dll, g_00409a60);
                if (pass && stop) {
                    tool->module = dll;
                    tool->run = pass;
                    tool->stop = stop;
                } else
                    FreeLibrary(dll);
            }
        }
        if (!tool->run) {
            fn_00405e70(2027, path);
            rc = 4;
        } else {
            argc = 0;
            for (ap = args; *ap++; )
                argc++;
            g_0040b830 = 1;
            __try {
                rc = tool->run(argc, args, (tool->flags >> 3) & 1);
            } __except (!g_0040b63c && GetExceptionCode() != EXCEPTION_BREAKPOINT) {
                rc = 4;
            }
            g_0040b830 = 0;
            if (rc || (tool->flags & 8))
                fn_00405fe8(tool);
        }
    } else {
        g_0040b830 = 1;
        rc = _spawnvp(0, path, args);
        g_0040b830 = 0;
    }
    if (g_0040b828 || (rc & 0xff00) == 0x8000) {
        fn_00405aca(4);
        fn_00405e70(0);
    }
    if (rc == 0xf101) {
        if (g_0040b640) {
            event = OpenEventA(2, 0, g_0040b640);
            if (event) {
                SetEvent(event);
                CloseHandle(event);
            }
        }
        fn_00405aca(6);
        fn_00405e70(0);
    }
    if (rc < 0 && errno) {
        fn_00405e70(2027, path);
        rc = 4;
    } else if (rc) {
        if (rc == 525)
            fn_00405e70(2030, path);
        rc = 2;
    }
    return rc;
}
