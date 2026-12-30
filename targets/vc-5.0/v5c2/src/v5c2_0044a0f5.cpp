// 0x0044a0f5 OPEN flags=/O2 /Gr /Ow /Zp1 size=113
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; S2 *f24; };
int fn_00402a00(int, S2 *);
int fn_0040d397(int, S2 *);

void fn_0044a0f5(S2 *a, int b, int c)
{
    S1 *v0;
    int v1;
    S2 *v2;
    S2 *v3;
    S2 *v4;

    if (a->f8 == 0x12) {
        v0 = (S1 *)((char *)a + 32);
    } else {
        v0 = (S1 *)((char *)a + 20);
    }
    v1 = v0->f0;
    fn_00402a00(v1, a);
    v0->f0 = b;
    fn_0040d397(b, a);
    if (c) {
        if (a->f8 == 0x12) {
            v2 = a->f24;
        } else {
            v2 = a->f0;
        }
        if (v2) {
            v3 = v2;
            do {
                if (v3->f14 == v1) {
                    fn_00402a00(v1, v3);
                    v3->f14 = b;
                    fn_0040d397(b, v3);
                }
                v4 = v3->f0;
                v3 = v4;
            } while (v3);
        }
    }
}
