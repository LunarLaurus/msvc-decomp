// 0x1042ce82 OPEN flags=/O2 size=40
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; int unk8; int unkc; int f10; };
S1 *fn_10407a5d(int);
S1 *fn_10415a3f(int, S1 *);
int fn_1048afa4(int, S1 *);
int fn_104918e0(int, int);

S1 *fn_1042ce82(int p1, int p2)
{
    S1 *v0;
    S1 *v1;

    if ((v0 = fn_10407a5d(p2))->f0 == 0x98) {
        fn_104918e0(0x113, v0->f10);
        return 0;
    }
    if (!v0->f4) {
        if ((v1 = fn_10415a3f(0, v0)) == 0) {
            fn_1048afa4(p1, v0);
            return 0;
        }
        v0 = v1;
    }
    return v0;
}
