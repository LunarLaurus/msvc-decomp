// 0x0045a0ec OPEN flags=/O2 /Gr /Ow size=213
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int f4; unsigned char f8; char unk9; unsigned short fa; int unkc; int unk10; S4 *f14; S1 *f18; S1 *f1c; };
struct S2 { S1 *f0; };
struct S3 { S1 *f0; };
struct S4 { int unk0; unsigned char f4; char unk5; short unk6; int unk8; int unkc; int unk10; S1 *f14; };
S1 *fn_00401537(int, short, S1 *, S1 *, int, S1 *);
S1 *fn_0040291d(int, short, S1 *, int, S1 *);
S1 *fn_0044136d(short);
void fn_00401462(void);

S1 *fn_0045a0ec(S2 *p1, S3 *p2, int p3)
{
    int v3;
    S1 *v1;
    S1 *v12;
    S1 *v0;
    S1 *v2;
    S1 *v11;
    S1 *v8;
    S1 *v7;

    v2 = (v0 = p1->f0)->f14->f14;
    if (v2->f4 == 0x131) {
        if (!(6 & (1 << v2->f18->f8))) {
            goto L0045a123;
        }
        if (v2->f18->f14->f4 == 3) {
            if ((v2->f18->f14->f14 != 0) || (v0->fa != v2->f18->fa)) {
                goto L0045a123;
            }
            p2->f0 = v7 = fn_0040291d(0x131, v0->fa, v2->f18, (int)fn_00401462, v2)->f1c;
            return v7;
        }
    }
L0045a123:
    v1 = fn_00401537(0x131, v0->fa, v8 = fn_0044136d(v0->fa), v0, v3 = (int)fn_00401462, v2);
    if (!p3) {
        p2->f0 = v8;
        p1->f0 = v8;
        return v1;
    }
    p1->f0 = (v12 = fn_0040291d(0x131, v8->fa, v8, v3, v1))->f1c;
    p2->f0 = (v11 = fn_0040291d(0x131, v8->fa, v8, v3, v12))->f1c;
    return v11;
}
