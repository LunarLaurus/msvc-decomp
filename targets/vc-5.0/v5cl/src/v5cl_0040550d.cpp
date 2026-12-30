// 0x0040550d MATCH flags=/O1 /MD size=679
#include <windows.h>
#include <errno.h>
#include <process.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Tool { int unk0[4]; unsigned int kind : 2, library : 1, quiet : 1; HMODULE module; int (__stdcall *run)(int, char **, int); void (__stdcall *stop)(int); };

extern "C" int g_004095c8, g_004097a8, g_004097b0;
extern "C" Tool *g_004097ac;
extern "C" char g_00408524[], g_0040850c[];
extern "C" void fn_00405361(int, ...);
extern "C" void *fn_00405495(unsigned int);
extern "C" void fn_004054b2(void *);
extern "C" char *fn_00404a80(char *, const char *);
extern "C" void fn_004054ec(Tool *);
extern "C" void fn_00404fda(int);

extern "C" int fn_0040550d(int mode, Tool *tool, char *path, char *name, char **args)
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

    switch (mode) {
    case 0:
        if (name) {
            size = strlen(name) + 2;
            if (!(tool->library))
                for (j = 1; args[j]; j++)
                    size += strlen(args[j]) + 1;
            line = (char *)fn_00405495(size);
            s = fn_00404a80(line, name);
            if (!(tool->library)) {
                for (j = 1; args[j]; j++) {
                    s = fn_00404a80(s, args[j]);
                    *s++ = ' ';
                }
            }
            *s = 0;
            if (_putenv(line))
                fn_00405361(2029, path);
            fn_004054b2(line);
            if (!(tool->library)) {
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
        fn_00405361(0);
        break;
    }
    _flushall();
    errno = 0;
    g_004097a8 = 0;
    g_004097ac = tool;
    if (tool->library) {
        if (!tool->run) {
            dll = LoadLibraryA(path);
            if (dll) {
                pass = (int (__stdcall *)(int, char **, int))GetProcAddress(dll, g_00408524);
                stop = (void (__stdcall *)(int))GetProcAddress(dll, g_0040850c);
                if (pass && stop) {
                    tool->module = dll;
                    tool->run = pass;
                    tool->stop = stop;
                } else
                    FreeLibrary(dll);
            }
        }
        if (!tool->run) {
            fn_00405361(2027, path);
            rc = 4;
        } else {
            argc = 0;
            for (ap = args; *ap++; )
                argc++;
            g_004097b0 = 1;
            __try {
                rc = tool->run(argc, args, tool->quiet);
            } __except (!g_004095c8 && GetExceptionCode() != EXCEPTION_BREAKPOINT) {
                rc = 4;
            }
            g_004097b0 = 0;
            if (rc || tool->quiet)
                fn_004054ec(tool);
        }
    } else {
        g_004097b0 = 1;
        rc = _spawnvp(0, path, args);
        g_004097b0 = 0;
    }
    if (g_004097a8 || (rc & 0xff00) == 0x8000) {
        fn_00404fda(4);
        fn_00405361(0);
    }
    if (rc < 0 && errno) {
        fn_00405361(2027, path);
        rc = 4;
    } else if (rc) {
        if (rc == 525)
            fn_00405361(2030, path);
        rc = 2;
    }
    return rc;
}
