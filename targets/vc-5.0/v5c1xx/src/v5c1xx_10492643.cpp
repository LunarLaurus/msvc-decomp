// 0x10492643 MATCH flags=/O2 size=187
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int fn_1049b035(S2 *); };
struct S2 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual int vf8(void); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; void fn_10492643(void); int fn_104933f8(void); };
extern unsigned int g_104c64b8;
int fn_104928d2(int);

void S2::fn_10492643(void)
{
    S1 *v1;
    S1 *v4;
    S2 *v0;
    S2 *v3;
    S2 *v5;

    (v1 = (S1 *)&g_104c64b8)->fn_1049b035(this);
    v1->fn_1049b035((S2 *)((int)this + 4));
    v1->fn_1049b035(v0 = (S2 *)((int)this + 8));
    v1->fn_1049b035((S2 *)((int)this + 0xc));
    v1->fn_1049b035((S2 *)((int)this + 0x10));
    if ((S2 *)*(int *)v0) {
        ((S2 *)*(int *)v0)->vf8();
    }
    if (v3 = (S2 *)*(int *)(S2 *)((int)this + 0x10)) {
        ((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((int)v3 + 8));
        if (((S1 *)&g_104c64b8)->fn_1049b035((S2 *)((int)v3 + 4))) {
            (v4 = (S1 *)&g_104c64b8)->fn_1049b035(v5 = (S2 *)*(int *)(S2 *)((int)v3 + 4));
            fn_104928d2((int)v5 - 8);
            v4->fn_1049b035((S2 *)((int)v5 + 0x18));
            if (!v4->fn_1049b035((S2 *)((int)v5 + 4))) {
                return;
            }
            ((S2 *)*(int *)(S2 *)((int)v5 + 4))->fn_104933f8();
        }
    }
}
