// 0x104b10d5 OPEN flags=/O2 size=191
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int f4; int unk8; int unkc; int f10; S1 *f14; };
struct S2 { S1 *f0; };
char fn_104b1194(S1 *);
S1 *fn_104133ed(S1 *, int);
int fn_1041aee1(S1 *, int);
int fn_1040e72a(int, int, int, int);
int fn_1041c823(int);
S1 *fn_1041c850(int);
int fn_10428e89(int, int, S1 *);

int fn_104b10d5(S1 *a, int b, S2 *c)
{
    S1 *v0;
    S1 *v1;
    int v2;
    S1 *v3;

    if (!b) {
        if (fn_104b1194(a)) {
            if (a->f0 == 0x37) {
                v0 = a->f14;
            } else {
                v0 = a;
            }
            v1 = fn_104133ed(v0, 0);
            c->f0 = v1;
            if (a->f0 == 0x37) {
                v2 = v1->f4;
                return fn_1040e72a(0x37, a->f10, fn_1041aee1(v1, 0), v2);
            }
            return fn_1041aee1(v1, 0);
        } else {
            v3 = fn_1041c850(fn_1041c823(a->f4));
            c->f0 = v3;
            return fn_10428e89(0x37, fn_10428e89(0x34, fn_1041aee1(v3, 0), a), v3);
        }
    } else {
        return fn_1041aee1(c->f0, 0);
    }
}
