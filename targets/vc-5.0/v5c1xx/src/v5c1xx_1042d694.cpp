// 0x1042d694 OPEN flags=/O2 size=30
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; short unk1c; char unk1e; char f1f; };
int fn_1044877e(S1 *, int);

void fn_1042d694(S1 *a, int b)
{
    char v0;
    char v1;
    char v2;
    char v3;

    if (b) {
        v1 = a->f1f;
        if ((v1 & 1)) {
            if ((v1 & 2)) {
                fn_1044877e(a, b);
                v2 = a->f1f;
                v3 = v2 | 2;
                a->f1f = v3;
                return;
            }
            return;
        } else {
            fn_1044877e(a, b);
            v2 = a->f1f;
            v3 = v2 | 2;
            a->f1f = v3;
            return;
        }
    } else {
        v0 = a->f1f;
        if ((v0 & 2)) {
            a->f1f = v0 & (-2);
        }
        return;
    }
}
