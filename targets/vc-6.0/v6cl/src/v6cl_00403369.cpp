// 0x00403369 OPEN flags=/O1 /MD size=379
// OPEN: byte 176 (address 0x00403419) differs.
#include <stdlib.h>
#include <string.h>

struct Pass { char *path; char *map; int unk8; char letter; int flags; int unk14[3]; char *extra; };
struct State { int unk0[2]; Pass *pass; int unkc[6]; char *dir; };

extern "C" char g_004074a4[], g_0040749c[];
extern "C" char *fn_004034e4(const char *, const char *, int *);
extern "C" void fn_00405fae(void *);
extern "C" void *fn_00405f91(unsigned int);
extern "C" char *fn_00405fc1(const char *);
extern "C" char *fn_004032e4(const char *);

extern "C" void fn_00403369(State *state)
{
    Pass *pass;
    char ext[256];
    int where;
    int dll;
    int exe;
    char *found;
    char *a;
    char *b;
    char *path;

    pass = state->pass;
    if (!(pass->flags & 2)) {
        pass->flags |= 2;
        found = fn_004034e4(state->dir, pass->path, &where);
        if (where) {
            _splitpath(found, 0, 0, 0, ext);
            if (_stricmp(ext, g_004074a4) == 0)
                pass->flags |= 4;
        } else {
            fn_00405fae(found);
            path = (char *)fn_00405f91(strlen(pass->path) + 5);
            strcpy(path, pass->path);
            strcat(path, g_004074a4);
            a = fn_004034e4(state->dir, path, &dll);
            strcpy(path + strlen(path) - 4, g_0040749c);
            b = fn_004034e4(state->dir, path, &exe);
            if (!dll && !exe) {
                fn_00405fae(a);
                fn_00405fae(b);
                found = fn_00405fc1(pass->path);
            } else if (dll && (!exe || dll <= exe)) {
                pass->flags |= 4;
                found = a;
                fn_00405fae(b);
            } else {
                found = b;
                fn_00405fae(a);
            }
            fn_00405fae(path);
        }
        pass->path = found;
        if (pass->map) {
            path = fn_004032e4(found);
            pass->map = fn_004034e4(path, pass->map, &where);
            fn_00405fae(path);
        }
        if (pass->extra)
            pass->extra = fn_004034e4(state->dir, pass->extra, &where);
    }
}
