// 0x00402e6b MATCH flags=/O1 /MD size=358
#include <stdlib.h>
#include <string.h>

struct Pass { char *path; char *map; int unk8; char letter; int flags; int unk14[3]; char *extra; };
struct State { int unk0[2]; Pass *pass; int unkc[7]; char *dir; };

extern "C" char g_004062b8[], g_004062b0[];
extern "C" char *fn_00402fd1(const char *, const char *, int *);
extern "C" void fn_004054b2(void *);
extern "C" void *fn_00405495(unsigned int);
extern "C" char *fn_004054c5(const char *);
extern "C" char *fn_00402de5(const char *);

extern "C" void fn_00402e6b(State *state)
{
    Pass *pass = state->pass;
    char ext[256];
    int where;
    char *found;
    char *path;

    if (!(pass->flags & 2)) {
        pass->flags |= 2;
        found = fn_00402fd1(state->dir, pass->path, &where);
        if (where) {
            _splitpath(found, 0, 0, 0, ext);
            if (_stricmp(ext, g_004062b8) == 0)
                pass->flags |= 4;
        } else {
            fn_004054b2(found);
            path = (char *)fn_00405495(strlen(pass->path) + 5);
            strcpy(path, pass->path);
            strcat(path, g_004062b8);
            found = fn_00402fd1(state->dir, path, &where);
            if (where)
                pass->flags |= 4;
            else {
                fn_004054b2(found);
                strcpy(path + strlen(path) - 4, g_004062b0);
                found = fn_00402fd1(state->dir, path, &where);
                if (!where) {
                    fn_004054b2(found);
                    found = fn_004054c5(pass->path);
                }
            }
            fn_004054b2(path);
        }
        pass->path = found;
        if (pass->map) {
            path = fn_00402de5(found);
            pass->map = fn_00402fd1(path, pass->map, &where);
            fn_004054b2(path);
        }
        if (pass->extra)
            pass->extra = fn_00402fd1(state->dir, pass->extra, &where);
    }
}
