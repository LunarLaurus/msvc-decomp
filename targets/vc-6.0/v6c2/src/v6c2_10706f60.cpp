// 0x10706f60 OPEN flags=/O2 /Gr /Ow /Zp1 size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S1 { int unk0; int unk4; S2 *f8; };
struct S2 { S3 *f0; S4 *f4; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S5 *f1c; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S6 *f20; };
struct S5 { S6 *f0; };
struct S6 { S6 *f0; int unk4; int unk8; int unkc; short unk10; char unk12; char f13; };
int fn_107020fe(S6 *);

void fn_10706f60(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S5 *v3;
    S6 *v4;
    S6 *v5;
    S6 *v6;
    S6 *v7;

    v0 = a->f8;
    v1 = v0->f0;
    v2 = v0->f4;
    v3 = v1->f1c;
    v4 = v2->f20;
    v5 = v3->f0;
    if (v5 != v4) {
        v6 = v5;
        do {
            v7 = v6->f0;
            if (v6->f13 == 1) {
                fn_107020fe(v6);
            }
            v6 = v7;
        } while (v6 != v4);
    }
}
