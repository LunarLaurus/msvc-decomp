// 0x10721361 OPEN flags=/O2 /Gr /Ow size=41
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S4 *f18; S3 *f1c; };
struct S3 { S3 *f0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; S1 *f18; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; S5 *f18; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern unsigned char g_10721ec4[];
extern int g_107ac730;
extern int g_107ad15c;
extern int g_107ad1b0;
int fn_10701b9d(S3 *);
int fn_10701c99(int, int, int, int);
int fn_1070440b(S2 *, int);
int fn_107214c0(S2 *);
int fn_1074b534(S2 *, S3 *);

void fn_10721361(S2 *p1)
{
    S3 *v1;
    S3 *v2;

    if (fn_107214c0(p1) < 0) {
        switch (p1->f4) {
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x50:
            goto L1072141e;
        case 0x5b:
            return;
        case 0x86:
        case 0x91:
        case 0x92:
            if (p1->f1c->f18->f1c != 0x1f) {
                goto L10721449;
            }
            p1->f1c->f18 = (S1 *)&g_107ad1b0;
            goto L10721449;
        default:
            goto L10721449;
        }
L1072141e:
        if (p1->f1c->f18->f1c == 0x1f) {
            p1->f1c->f18 = (S1 *)((p1->f18->f18->f1c * 8 - p1->f18->f18->f1c) * 3 * 4 + (int)&g_107ac730);
        }
L10721449:
        if (p1->f1c) {
            for (v2 = p1->f1c; ; v2 = v2->f0) {
                if (v2->f8 == 1) {
                    if ((int)v2->f18 == (int)&g_107ad15c) {
                        return;
                    }
                }
                if (v2->f0 == 0) {
                    break;
                }
            }
        }
        fn_1070440b(p1, fn_10701c99(0x149, 0x4008, (int)&g_107ad15c, (int)&g_107ad15c));
        return;
    }
    if (((p1->f4 != 0x5c) && (p1->f4 != 0x62)) || (!(v1 = p1->f1c->f0) || (v1->f8 != 1) || (v1->f18->f1c != 0x1f))) {
        return;
    }
    fn_1074b534(p1, v1);
    fn_10701b9d(v1);
}
