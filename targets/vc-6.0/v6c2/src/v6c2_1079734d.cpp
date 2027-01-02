// 0x1079734d OPEN flags=/O2 /Gr /Ow size=203
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1079738f is the counterpart of two places in the object
// DISTANCE order=4 size=5 slots=0 regs_local=0 regs_eval=0 bytes=78
// OPEN: this source repeats 1 instruction of a shared ending that the program holds once
// InitializePDB in the debug symbols of a later release of this program.
#define _CRTIMP __declspec(dllimport)
#include <stdio.h>
struct PDB;
struct STREAM;
extern PDB *g_107ae450;
extern char *g_107ae454;
extern STREAM *g_107ae464;
extern int g_107ac064;
extern int g_1079f6b4;
extern int g_1079f6b8;
extern "C" __declspec(dllimport) int __cdecl PDBOpen(const char *, const char *, int, int *, char *, PDB **);
extern "C" __declspec(dllimport) int __cdecl PDBOpenStream(PDB *, const char *, STREAM **);
void fn_1079776a(char *, char *, char *);
__declspec(noreturn) void __cdecl fn_10796aa0(int, ...);

int fn_1079734d(char *file, char *module)
{
    int error;
    char name[260];
    char path[260];
    char message[1024];

    if (!PDBOpen(file, "w", 0, &error, message, &g_107ae450)) {
        if (error == 11)
            fn_10796aa0(0x12d, file);
        else
            fn_10796aa0(0x12c, file);
    }
    g_107ae454 = file;
    if (g_107ac064) {
        fn_1079776a(file, module, name);
        sprintf(path, "/be/pi/mod/%s", name);
        if (!PDBOpenStream(g_107ae450, path, &g_107ae464))
            fn_10796aa0(0x12c, file);
    }
    g_1079f6b4 = 1;
    g_1079f6b8 = -1;
    return 1;
}
