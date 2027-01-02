// 0x10743363 OPEN flags=/O2 /Gr /Ow size=209
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the target's byte at 0x10743423, inside the 209 bytes the fu...
// DISTANCE order=142 size=191 slots=0 regs_local=1 regs_eval=0 bytes=148
// MdmReplaceImmedWithReg in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S2 { int unk0; int unk4; short unk8; unsigned short fa; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
struct S4 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; int unk14; int f18; };
struct S5 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern unsigned char g_10743434[];
extern int g_107ac8d4;
extern int g_107ac928;
int fn_10701c99(int, short, S3 *, S3 *);
int fn_10702130(S1 *, S2 *, int);
S3 *fn_107119f6(S3 *, int, int);

int fn_10743363(S1 *p1, S2 *p2, S3 *p3)
{
    unsigned short v0;
    int v1;

    if ((unsigned int)p1->f4 <= 0) {
        goto L1074340c;
    }
    if ((unsigned int)p1->f4 >= 324) {
        goto L1074340c;
    }
    switch (p1->f4) {
    case 4:
    case 6:
    case 8:
    case 0xa:
    case 0xb:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0xa3:
    case 0xc1:
    case 0xca:
    case 0xcb:
        goto L1074340c;
    case 0x2d:
    case 0x32:
        break;
    default:
        goto L107433b4;
    }
    if (p1->f1c->f8 == 1) {
        if (p1->f1c->f18 == (int)&g_107ac928) {
            goto L1074340c;
        }
        if (p1->f1c->f18 == (int)&g_107ac8d4) {
            goto L1074340c;
        }
    }
L107433b4:
    v0 = p2->fa;
    v1 = p3->f20;
    if ((v0 & 0xfff) > (v1 >> 3)) {
        goto L1074340c;
    }
    if ((v0 & 0xfff) == 1) {
        if ((unsigned int)p3->f8->f1c <= 4) {
            goto L107433db;
        }
L1074340c:
        return 0;
    }
L107433db:
    if ((v0 & 0xfff) != (v1 >> 3)) {
        p3 = fn_107119f6(p3, (v0 & 0xfff) << 3, 0);
    }
    fn_10702130(p1, p2, fn_10701c99(0x149, v0, p3, p3));
    return 1;
}
