// 0x00405b3a OPEN flags=/O2 /Gr /Ow size=180
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { S1 *f0; int f4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S1 *f18; };
int fn_00405c40(S1 *, int);
S1 *fn_0040695f(int, int);
S1 *fn_00406e49(S1 *, int);
int fn_004071f1(S1 *);
S1 *fn_004371a3(S1 *, S1 *, int);

S1 *fn_00405b3a(S1 *p1, int p2, int p3)
{
    int v4;
    S1 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S1 *v5;

L00405b49:
    v0 = p1->f18;
    goto L00405b50;
L00405b4e:
    v0 = v1;
L00405b50:
    if (v0) {
        v1 = v0->f0;
        if ((1 << v0->f8) & 0x7fe) {
            goto L00405b4e;
        }
        v2 = fn_00405b3a(v0, (int)p1, p3);
        if (!p3 || (v2->f4 != 0x135) || !(v3 = fn_004371a3(p1, v2, p2))) {
            goto L00405b4e;
        }
        if (v3 == p1) {
            goto L00405b49;
        }
        fn_00405b3a(p1, (int)v3, p3);
        return v3;
    }
    v5 = fn_0040695f(v4 = fn_00405c40(p1, p2), p2);
    if (!((p3 == 0) && (v5->f4 != 0x151))) {
        fn_004071f1(v5 = fn_00406e49(v5, p2));
    }
    return v5;
}
