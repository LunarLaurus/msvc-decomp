// 0x104b1627 MATCH flags=/O2 size=118
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; short f18; };
struct S2 { int f0; };
struct S3 { int f0; };
extern int g_104d15c0;
int fn_104aef0e(int);
int fn_1045250f(int, int, int, S3 *, int);

void fn_104b1627(int a, int b, int c, S1 *d, S2 *e, S3 *f)
{
    e->f0 = c;
    if (b) {
        e->f0 += fn_104aef0e(b);
    }
    if (!d) {
        e->f0 -= fn_104aef0e(a);
    }
    if (f) {
        if (d) {
            fn_1045250f(((int *)g_104d15c0)[d->f18 + 1], a, 0, f, 0);
            return;
        }
        f->f0 = 0;
        return;
    } else {
        return;
    }
}
