// 0x1043d5ed OPEN flags=/O2 size=200
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S1 { int unk0; char f4; char unk5; short unk6; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; char f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S3 *f24; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; int unk38; int unk3c; char unk40; char f41; };
extern int g_104d1bc4;
extern char g_104d1bcc;
S2 *fn_1040e3ae(S1 *);
int fn_1044932c(S1 *);
int fn_10476885(S1 *, S2 *, int);
int fn_10476a0d(S1 *);
int fn_10425f38(void);
int fn_1043d6b5(S1 *);
int fn_1043d78a(S2 *, int);
int fn_1043d7e4(S1 *);
int fn_10411bf1(S1 *, int);
int fn_10416d0d(int, int);
int fn_1043ccd5(int, int, S1 *, int, int, int);
int fn_1042dfd0(int, int);
int fn_1042e1cb(int);
int fn_1044bdcf(S1 *);

void fn_1043d5ed(S1 *a, int b)
{
    S2 *v0;
    int v1;
    int v7;
    char v4;
    int v5;
    int v8;
    int v9;
    int v10;

    v0 = fn_1040e3ae(a);
    v1 = a->f14;
    a->f4 &= -5;
    if ((g_104d1bcc & 1)) {
        goto L10476835;
    }
    for (;;) {
        if (!(b)) {
            v4 = v0->f24->f41;
            if ((v4 & 2)) {
                goto L10476873;
            }
        }
L1043d62f:
        fn_1043d6b5(a);
        v5 = fn_1043d78a(v0, b);
        fn_1043d7e4(a);
        v7 = fn_10416d0d(fn_10411bf1(a, 0), 4);
        v8 = fn_1043ccd5(0, 0, a, v5, v7, 0);
        v9 = fn_1042dfd0(v8, 2);
        if (v9 != v7) {
            fn_1042e1cb(v9);
        }
        fn_10425f38();
        a->f14 = v1;
        v10 = g_104d1bc4;
        if ((!(v10 & 0x20000)) || (((v10) & 0x20))) {
            goto L1043d6a5;
        }
        if (!((a->f20 & 7) == 3)) {
L1043d6a5:
            return;
        }
        fn_1044bdcf(a);
        goto L1043d6a5;
L10476835:
        if (!((g_104d1bc4 & 0x20000))) {
            if (!fn_1044932c(a)) {
                goto L1043d6a5;
            }
            fn_10476885(a, v0, b);
            a->f14 = v1;
            fn_10476a0d(a);
            return;
        }
    }
L10476873:
    if (!(v4 & 0x10)) {
        goto L1043d62f;
    }
    fn_10425f38();
}
