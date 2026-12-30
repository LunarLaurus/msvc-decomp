// 0x0045c953 OPEN flags=/O2 /Gr /Ow size=47
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { int unk0; S2 *f4; int unk8[12]; short unk38; unsigned char f3a; };
extern int g_0049e098;
int fn_0043233e(S2 *, S1 *, int);
int fn_00486b3c(int, int);

int fn_0045c953(S1 *p1)
{
    S2 *v0;

    for (v0 = p1->f4; v0 != 0; v0 = v0->f4) {
        if (v0->f3a & 1) {
            return fn_0043233e(v0, p1, 0x80000);
        }
    }
    return fn_00486b3c((int)&g_0049e098, 0x34f);
}
