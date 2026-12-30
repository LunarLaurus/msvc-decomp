// 0x1074b259 OPEN flags=/O2 /Gr /Ow size=111
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S1 { int f0; };
struct S2 { S2 *f0; int unk4; char f8; char unk9; short unka; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; S2 *f24; };
int fn_10702561(int, S2 *);
int fn_107025c8(int, S2 *);

void fn_1074b259(S2 *a, int b, int c)
{
    S1 *v0;
    int v1;
    S2 *v3;

    if (a->f8 == 0x13) {
        v0 = (S1 *)((char *)a + 32);
        goto L1074b26e;
    }
    v0 = (S1 *)((char *)a + 20);
L1074b26e:
    v1 = v0->f0;
    fn_10702561(v1, a);
    v0->f0 = b;
    fn_107025c8(b, a);
    if (!(c)) {
L1074b28c:
        return;
    }
    if (!(a->f8 != 0x13)) {
        v3 = a->f24;
L1074b29c:
        if (!v3) {
            goto L1074b28c;
        }
        do {
            if (v3->f14 == v1) {
                goto L1074b2b1;
            }
L1074b2a5:
            v3 = v3->f0;
        } while (v3);
        goto L1074b28c;
    }
    v3 = a->f0;
    goto L1074b29c;
L1074b2b1:
    fn_10702561(v1, v3);
    v3->f14 = b;
    fn_107025c8(b, v3);
    goto L1074b2a5;
}
