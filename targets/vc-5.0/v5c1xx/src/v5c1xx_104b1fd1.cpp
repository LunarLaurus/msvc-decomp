// 0x104b1fd1 MATCH flags=/O2 size=118
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; short f14; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_104cc5b4;
int fn_104afbeb(int);
int fn_104473ae(int, int, int, S3 *, int);

void fn_104b1fd1(int a, int b, int c, S1 *d, S2 *e, S3 *f)
{
    e->f0 = c;
    if (b) {
        e->f0 += fn_104afbeb(b);
    }
    if (!d) {
        e->f0 -= fn_104afbeb(a);
    }
    if (f) {
        if (d) {
            fn_104473ae(((int *)g_104cc5b4)[d->f14 + 1], a, 0, f, 0);
            return;
        }
        f->f0 = 0;
        return;
    } else {
        return;
    }
}
