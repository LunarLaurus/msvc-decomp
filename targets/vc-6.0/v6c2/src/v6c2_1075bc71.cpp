// 0x1075bc71 OPEN flags=/O2 /Gr /Ow size=33
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; int f4; };
S1 *fn_1070bf21(int, int);

S1 *fn_1075bc71(int p1, int p2)
{
    S1 *v0;
    S2 *v1;
    S2 *v2;

    if (!((1 << (v0 = fn_1070bf21(p1, p2))->f8) & 0xffe)) {
        if (!v0->f18) {
            return v0;
        }
        v1 = v0->f18;
        do {
            v2 = v1->f0;
            if (v1->f4 == 0x15f) {
                fn_1075bc71((int)v1, (int)v0);
            }
            v1 = v2;
        } while (v1 != 0);
    }
    return v0;
}
