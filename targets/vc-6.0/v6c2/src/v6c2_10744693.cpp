// 0x10744693 OPEN flags=/O2 /Gr /Ow size=57
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int f8; int unkc; int unk10; int unk14; S2 *f18; };
struct S2 { S2 *f0; };
int fn_1073055a(S2 *, int);
int fn_107305ce(S2 *);

void fn_10744693(S1 *p1)
{
    int v1;
    S2 *v3;
    S2 *v4;

    v3 = p1->f18;
    for (v1 = p1->f8; v3 != 0; v3 = v4) {
        v4 = v3->f0;
        v1 = fn_1073055a(v3, v1);
        fn_107305ce(v3);
    }
    p1->f8 = v1;
    p1->f18 = 0;
}
