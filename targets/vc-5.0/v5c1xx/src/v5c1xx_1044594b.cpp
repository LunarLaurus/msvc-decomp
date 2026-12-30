// 0x1044594b OPEN flags=/O2 size=102
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; S4 *f38; int f3c; int fn_1040a1bc(S1 *); int fn_10407f68(void); };
struct S3 { S4 *fn_10407cb7(int, int, int); };
struct S4 { char unk0; char f1; };
int fn_104459b1(int);
S3 *fn_10423688(int, int, int);

void fn_1044594b(S1 *a, S2 *b)
{
    int v0;
    S3 *v1;
    S4 *v2;

    if (b) {
        v0 = fn_104459b1(a->f1c);
        v1 = fn_10423688(0x30, 3, 5);
        if (v1) {
            v2 = v1->fn_10407cb7(3, v0, 5);
        } else {
            v2 = 0;
        }
        v2->f1 |= 0x40;
        b->f38 = v2;
        b->fn_1040a1bc(a);
        b->fn_10407f68();
        a->f1c = b->f3c;
    }
}
