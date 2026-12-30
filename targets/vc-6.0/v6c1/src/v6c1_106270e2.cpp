// 0x106270e2 MATCH flags=/O2 size=30
struct S1;
struct S1 { int f0; int f4; char fn_106270e2(void); };
int fn_10610344(int);

char S1::fn_106270e2(void)
{
    if (!this->f0) {
        if (!this->f4) {
            fn_10610344((int)this + 0x10);
            return 1;
        }
        return 0;
    } else {
        return 0;
    }
}
