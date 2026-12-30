// 0x00487929 MATCH flags=/O2 /Gr /Ow size=83
struct S1;
struct S2;
struct S3;
struct S4;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; S3 *fc; };
struct S3 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int f24; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
int fn_00457097(void);
S4 *fn_00456fd2(int, int, int);
int fn_00457046(S4 *);

void fn_00487929(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;

    v0 = a->f20;
    v1 = v0->fc;
    switch (a->f4) {
    case 369:
        goto L487955;
    case 370:
        goto L48793f;
    default:
        goto L487979;
    }
L48793f:
    if (v1->f24) {
        goto L487979;
    }
    fn_00457097();
    v1->f24 = -1;
    return;
L487955:
    v2 = fn_00456fd2(6, 0, 0);
    fn_00457046(v2);
    v2->f1c = v1;
    v1->f8 = v2;
    v1->f24 = 0;
L487979:
    ;
}
