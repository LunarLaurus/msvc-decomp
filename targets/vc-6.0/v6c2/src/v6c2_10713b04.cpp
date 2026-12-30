// 0x10713b04 OPEN flags=/O2 /Gr /Ow size=78
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S1 *f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
struct S2 { int unk0; int f4; int unk8; int unkc; int unk10; int unk14; S1 *f18; S3 *f1c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; unsigned int f18; };
extern int g_107a049c;
S1 *fn_10717634(S1 *, int);

S1 *fn_10713b04(S2 *p1)
{
    return (p1->f4 != 0x166) || ((p1->f18->f18 != 0x183) || (p1->f18->f1c != 0)) ? p1->f4 == 0x178 ? p1->f18 : *(char *)((int)&g_107a049c + p1->f4 * 4) & 0x40 ? p1->f18 : fn_10717634(p1->f18, p1->f1c->f18) : p1->f18->f0;
}
