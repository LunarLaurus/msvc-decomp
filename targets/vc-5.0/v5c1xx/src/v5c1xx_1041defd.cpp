// 0x1041defd OPEN flags=/O2 size=88
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { int unk0; S3 *f4; int fn_1041df55(int, int, S2 *); int fn_1041defd(S2 *a, int b); };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S4 *f10; };
struct S3 { int unk4; char f8; virtual int v0(void); int fn_10499d12(void); };
struct S4 { S5 *f0; };
struct S5 { int unk0; int unk4; S2 *f8; };
int fn_1041ded1(S2 *);

int S1::fn_1041defd(S2 *a, int b)
{
    S2 *v0;
    int v1;
    int v2;
    S3 *v3;
    int v4;
    int v5;

    if (!a) {
        goto L10461ef6;
    }
    if (a->f0 == 0x12) {
        goto L10461efd;
    }
    v0 = a;
L1041df16:
    v1 = fn_1041ded1(v0);
    if (!v1) {
        goto L10461f0a;
    }
    v2 = this->f4->v0();
    if (!v2) {
        goto L10461f0f;
    }
L1041df36:
    if (b == 0xfd) {
        goto L10461f26;
    }
    v4 = this->fn_1041df55(4, b, v0);
    return v4;
L10461ef6:
    return 0;
L10461efd:
    v0 = a->f10->f0->f8;
    goto L1041df16;
L10461f0a:
    return v1;
L10461f0f:
    v3 = this->f4;
    if ((unsigned char)v3->f8 >= 251) {
        goto L1041df36;
    }
    v3->fn_10499d12();
    goto L1041df36;
L10461f26:
    v5 = this->fn_1041df55(0, 0xfd, v0);
    return v5;
}
