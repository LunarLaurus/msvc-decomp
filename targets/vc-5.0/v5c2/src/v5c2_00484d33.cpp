// 0x00484d33 MATCH flags=/O2 /Gr /Ow size=72
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; S1 *fc; int f10; };
S1 *fn_00401000(int, int);
int fn_0048b019(S1 *);
void fn_00484d7b(void);
void fn_00484d7e(void);
void fn_00484db0(void);

int fn_00484d33(void)
{
    S1 *v0;

    (v0 = fn_00401000(7, 0x14))->f0 = (int)fn_00484d7b;
    v0->f4 = (int)fn_00484d7e;
    v0->f8 = (int)fn_00484db0;
    v0->fc = fn_00401000(7, 0x40);
    v0->f10 = 0x40;
    return fn_0048b019(v0);
}
