// 0x1041e9c3 OPEN flags=/O2 size=62
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { char f0; };
struct S2 { char f0; };
struct S3 { int unk0; int unk4; int f8; };
int fn_1041e92d(S2 *, int, int);

int fn_1041e9c3(S2 *a, S3 *b, int c)
{
    S1 *v0;
    S1 *v1;

    if (!(c & 0xff00)) {
        return fn_1041e92d(a, b->f8, 0);
    }
    a->f0 = 0x3f;
    v0 = (S1 *)((int)a + 1);
    if (!(c & 0x8000)) {
        v1 = v0;
    } else {
        v0->f0 = 0x5f;
        v1 = (S1 *)((int)v0 + 1);
    }
    v1->f0 = ((char)((unsigned int)c >> 8)) & 0x7f;
    return (int)v1 + 1;
}
