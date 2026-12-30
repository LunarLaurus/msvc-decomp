// 0x10427523 OPEN flags=/O2 size=48
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int unk0; S3 *f4; };
struct S3 { char f0; };
int fn_10402ab5(S2 *);

int fn_10427523(S1 *a)
{
    S2 *v0;
    S3 *v1;

    if ((fn_10402ab5(a->f10) & 0x100)) {
        goto L1042754c;
    }
    v0 = a->f10;
    v1 = v0->f4;
    if (v1) {
        goto L10427547;
    }
L10427543:
    return 0;
L10427547:
    if (!(v1->f0 & 0x40)) {
        goto L10427543;
    }
L1042754c:
    return 1;
}
