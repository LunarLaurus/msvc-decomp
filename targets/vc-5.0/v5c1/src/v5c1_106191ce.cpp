// 0x106191ce OPEN flags=/O2 size=92
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { S2 *f0; };
struct S2 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; short unk20; char f22; };
struct S3 { S1 *fn_106087aa(int); };
extern S3 *g_1065e4f4;
int fn_10617836(int);
int fn_106460be(int, int);
int fn_1061922a(S2 *);
int fn_1060865b(int, int, int);

int fn_106191ce(int a)
{
    S1 *v0;
    S2 *v1;
    char v2;

    if (fn_10617836(a) == (-1)) {
        goto L1063463b;
    }
    v0 = g_1065e4f4->fn_106087aa(a);
    if (!v0) {
        goto L1063464c;
    }
    v1 = v0->f0;
    v2 = v1->f0;
    if (v2 == 7) {
        goto L10619210;
    }
    if (v2 == 8) {
        goto L10619210;
    }
    if (v2 != 6) {
        goto L1063465e;
    }
L10619210:
    if ((v1->f22 & (-0x80)) == (-0x80)) {
        goto L1063466e;
    }
    return fn_1061922a(v1);
L1063463b:
    return fn_1060865b(1, 0xa3, a);
L1063464c:
    return fn_1060865b(1, 0xa4, a);
L1063465e:
    return fn_106460be(0xaa, a);
L1063466e:
    return fn_1060865b(1, 0xa7, a);
}
