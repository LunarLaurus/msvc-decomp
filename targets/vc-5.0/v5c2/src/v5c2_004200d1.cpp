// 0x004200d1 OPEN flags=/O2 /Gr /Ow size=36
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; };
struct S2 { S1 *f0; int f4; };
extern S2 *g_00490b80;
extern "C" __declspec(dllimport) int __cdecl _filbuf(S2 *);

int fn_004200d1(void)
{
    S2 *v0;
    int v2;

    v0->f4 = v2 = (v0 = g_00490b80)->f4 - 1;
    return v2 < 0 ? _filbuf(v0) : v0->f0++->f0;
}
