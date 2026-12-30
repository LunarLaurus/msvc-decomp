// 0x10488ea4 OPEN flags=/O2 size=73
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; S3 *f4; };
struct S2 { int unk0[9]; S1 *f24; };
struct S3 { int unk0; S3 *f4; };

S1 *fn_10488ea4(S2 *p1, int p2, int p3)
{
    int v8;
    S1 *v0;
    S3 *v1;
    S3 *v2;
    S1 *v3;
    S1 *v4;
    S1 *v5;
    S3 *v6;
    S1 *v7;

    v0 = p1->f24;
    if (!v0) {
        goto L10488ee9;
    }
    v1 = v0->f4;
L10488eb6:
    if (!v1) {
        return v0;
    }
    v2 = v1;
L10488ec4:
    v3 = (S1 *)((int)v2 - 8);
    if (0x10 & *(char *)((char *)v2 - 6)) {
        v5 = v3;
        goto L10488ed9;
    }
    v4 = ((S1 * (*)(S1 *, int))p2)(v3, p3);
    v8 = !v4;
    if (v8) {
        return v4;
    }
    v5 = v4;
L10488ed9:
    if (v2) {
        v6 = v2->f4;
        if (v6 != 0) {
            v2 = v6;
            goto L10488ec4;
        }
        v7 = v5;
        return v7;
    }
    return v5;
L10488ee9:
    v1 = 0;
    goto L10488eb6;
}
