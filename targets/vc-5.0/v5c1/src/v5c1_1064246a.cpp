// 0x1064246a MATCH flags=/O2 size=43
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; unsigned int f14; };
struct S2 { int unk0; S3 *f4; };
struct S3 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual int vf3(int, int); };
extern S2 *g_1065c068;

int fn_1064246a(S1 *p1)
{
    return g_1065c068->f4->vf3((p1->f14 >> 3) - 0x10, (int)&p1) != 0 ? (int)p1 : 0;
}
