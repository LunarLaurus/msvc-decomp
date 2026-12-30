// 0x1044e6c2 OPEN flags=/O2 size=99
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S4 *f34; int f38; int fn_10403bf7(S1 *); int fn_104014c5(void); };
struct S3 { S4 *fn_10401251(int, int, int); };
struct S4 { char unk0; char f1; };
int fn_1044e725(int);
S3 *fn_10403b9d(int, int, int);

void fn_1044e6c2(S1 *a, S2 *b)
{
    int v0;
    S3 *v1;
    S4 *v2;

    if (b) {
        v0 = fn_1044e725(a->f18);
        v1 = fn_10403b9d(0x38, 3, 5);
        if (v1) {
            v2 = v1->fn_10401251(3, v0, 5);
        } else {
            v2 = 0;
        }
        v2->f1 |= 0x40;
        b->f34 = v2;
        b->fn_10403bf7(a);
        b->fn_104014c5();
        a->f18 = b->f38;
    }
}
