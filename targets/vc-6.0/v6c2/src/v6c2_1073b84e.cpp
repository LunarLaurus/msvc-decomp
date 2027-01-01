// 0x1073b84e OPEN flags=/O2 /Gr /Ow size=214
// OPEN: blocks moved after linking, and the gate does not follow them to the end:
// the instruction at 0x1073b8e8 is the counterpart of two places in the...
// DISTANCE order=58 size=26 slots=1 regs_local=0 regs_eval=0 bytes=182
// SchmdFindCBranchDep in the debug symbols of a later release of this program.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
typedef struct S10 S10;
typedef struct S11 S11;
struct S1 { S1 *f0; int unk4; unsigned char f8; unsigned char f9; short unka; int unkc; long unk10; S8 *f14; S9 *f18; S1 *f1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; char unk38; unsigned char f39; };
struct S2 { int unk0; S3 *f4; };
struct S3 { int unk0; int unk4; S5 *f8; int unkc; int unk10; int unk14; int unk18; S4 *f1c; };
struct S4 { int unk0; S1 *f4; int unk8; int unkc; int unk10; int unk14; S6 *f18; };
struct S5 { int unk0; S5 *f4; S1 *f8; int unkc; int f10; unsigned short f14; };
struct S6 { S7 *f0; };
struct S7 { int unk0; int unk4; unsigned char f8; char unk9; short unka; int unkc; int unk10; S10 *f14; S11 *f18; };
struct S8 { int unk0; int unk4; int f8; };
struct S9 { int unk0; int unk4; int f8; };
struct S10 { int unk0; int unk4; int f8; };
struct S11 { int unk0; int unk4; int f8; };

S1 *fn_1073b84e(unsigned long p1, S2 *p2)
{
    S6 *v2;
    S3 *v0;
    S4 *v1;
    S1 *v3;
    S1 *v5;
    int v8;
    S1 *v9;
    S1 *v16;
    S1 *v12;
    S7 *v13;
    S5 *v4;
    S5 *v19;

    v0 = p2->f4;
    v1 = v0->f1c;
    v3 = v1->f4;
    if ((unsigned int)(int)v3 > 275) {
        goto L1073b8fb;
    }
    if ((int)v3 == 0x113) {
        goto L1073b871;
    }
    if ((int)v3 != 0xf) {
        goto L1073b8ed;
    }
L1073b871:
    v4 = v0->f8;
    if (!v4) {
        goto L1073b8e8;
    }
    v5 = v3;
L1073b87b:
    v8 = v4->f10;
    if (v8 & 1) {
        goto L1077a882;
    }
    if (!(0x80000 & v8)) {
        goto L1073b8de;
    }
    v9 = v4->f8;
    v5 = v9->f1c;
    if (!(v5->f9 & 1)) {
        goto L1073b8de;
    }
    v2 = v1->f18;
    v13 = v2->f0;
    v12 = v5->f1c;
    if (!v12) {
        v5 = v12;
        goto L1073b8de;
    }
    v16 = v12;
L1073b8ae:
    if (v13->f8 != 1) {
        goto L1073b911;
    }
    if (v16->f8 != 1) {
        goto L1073b911;
    }
    if (v13->f18->f8 != v16->f18->f8) {
        goto L1073b911;
    }
L1073b8c9:
    v4->f14 = 1;
    v9->f39 |= -0x80;
    v4->f10 = v8 | 1;
    v5 = v16;
L1073b8de:
    v19 = v4->f4;
    if (v19 != 0) {
        goto L1073b908;
    }
    v3 = v5;
L1073b8e8:
    return v3;
L1073b8ed:
    if ((int)v3 == 0x16) {
        goto L1073b871;
    }
    return v3;
L1073b8fb:
    if ((int)v3 == 0x11b) {
        goto L1073b871;
    }
    v3 = v3;
    goto L1073b8e8;
L1073b908:
    v5 = v5;
    v4 = v19;
    goto L1073b87b;
L1073b911:
    if (v13->f8 == 2) {
        goto L1077a88e;
    }
L1073b91c:
    v16 = v16->f0;
    if (!v16) {
        v5 = v16;
        goto L1073b8de;
    }
    goto L1073b8ae;
L1077a882:
    v5 = v4->f8;
    v5->f39 |= -0x80;
    goto L1073b8de;
L1077a88e:
    if ((v16->f8 != 2) || (v13->f14->f8 != v16->f14->f8)) {
        goto L1073b91c;
    }
    goto L1073b8c9;
}
