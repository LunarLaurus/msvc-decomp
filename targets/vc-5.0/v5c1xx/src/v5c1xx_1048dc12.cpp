// 0x1048dc12 MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(int, int); };
extern S2 *g_104cb000;

S1 *fn_1048dc12(S1 *p1)
{
    return g_104cb000->f4->vf3((p1->f14 >> 3) - 0x10, (int)&p1) != 0 ? p1 : 0;
}
