// 0x1043ec81 OPEN flags=/O2 size=65
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { S3 *f0; S3 *f4; };
struct S3 { int unk0; int unk4; S4 *f8; };
struct S4 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S5 *f10; };
struct S5 { S4 *f0; };
int fn_1043d402(S4 *, int);
int fn_1043d458(S4 *, int);

int fn_1043ec81(S1 *a)
{
    S2 *v0;
    S3 *v1;
    S4 *v2;
    S4 *v3;
    int v4;

    v0 = a->f10;
    v1 = v0->f0;
    if (v1 != v0->f4) {
        return 0;
    }
    v2 = v1->f8;
    if (v2->f0 == 0x18) {
        v3 = v2->f10->f0;
    } else {
        v3 = v2;
    }
    v4 = fn_1043d402(v3, 1);
    if (!v4) {
        return v4;
    }
    return fn_1043d458(v3, 1);
}
