// 0x1044502a OPEN flags=/O2 size=84
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int f8; int unkc; S3 *f10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; S2 *f34; int fn_1049f9e1(int, int); int fn_1044502a(int a); };
struct S2 { int fn_1041d493(int, int); };
struct S3 { int fn_10407b7b(void); };
int fn_1041a528(int, int);
int fn_10410187(int, int, int);

int S1::fn_1044502a(int a)
{
    int v0;
    S2 *v1;
    int v2;
    int v3;
    int v4;

    v0 = fn_1041a528(this->f8, 8);
    if (!v0) {
        goto L10478e08;
    }
    v1 = this->f34;
    if (!v1) {
        v3 = v0;
        goto L1044505a;
    }
    v2 = v1->fn_1041d493(v0, 0);
    if (!v2) {
        goto L10478e0c;
    }
    v3 = v2;
L1044505a:
    if (a) {
        goto L10478e10;
    }
    v4 = v3;
L10445066:
    return fn_10410187(0x3d, this->f10->fn_10407b7b(), v4);
L10478e08:
    return v0;
L10478e0c:
    return v2;
L10478e10:
    v4 = this->fn_1049f9e1(a, v3);
    goto L10445066;
}
