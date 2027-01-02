// 0x004828f8 MATCH flags=/O2 /Oy /G5 /Gy size=134
struct HP4_MOD_PAIR {
    unsigned int lo;
    unsigned int hi;
};

struct HP4_OPND {
    struct HP4_OPND *next;
    unsigned int opcode;
    unsigned char kind;
    unsigned char flags09;
    unsigned short type_flags;
    struct HP4_OPND *prev;
    unsigned char pad10[0x04];
    void *sym;
    struct HP4_OPND *child18;
    struct HP4_OPND *child1c;
    struct HP4_OPND *ptr20;
};

struct HP4_DF_BLK {
    struct HP4_DF_BLK *link00;
    struct HP4_DF_BLK *next;
    unsigned char pad08[0x14];
    HP4_OPND *begin;
    HP4_OPND *end;
    unsigned char pad24[0x0c];
    void *bv30;
};

struct HP4_DF_OWNER {
    HP4_DF_BLK *head;
    HP4_DF_BLK *entry;
};

struct HP4_DF_OBJ {
    void *hdr;
    unsigned int pad04;
    HP4_DF_OWNER *own;
};

__declspec(dllimport) int __cdecl hp4_msf_open_mod_at(void *mod, int off, int mode, HP4_MOD_PAIR *out, int zero);
void __fastcall fn_004024a9(unsigned int pool);
unsigned int __fastcall fn_0048297e(HP4_DF_OBJ *obj);
unsigned int __fastcall fn_00482b74(void);
void __fastcall fn_004829ad(HP4_DF_OBJ *obj, unsigned int n);
void __fastcall fn_00482bcb(HP4_DF_OBJ *obj, unsigned int n);
unsigned int __fastcall fn_00482d94(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);
void __fastcall fn_00482f20(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);
void __fastcall fn_00483028(HP4_DF_OBJ *obj, unsigned int n);
void __fastcall fn_004830b4(HP4_DF_OBJ *obj, unsigned int n, unsigned int m);

void __fastcall Hp4RunDfPass(HP4_DF_OBJ *obj) {
    unsigned int n;
    unsigned int m;
    unsigned int k;
    fn_004024a9(4);
    fn_004024a9(6);
    n = fn_0048297e(obj);
    if (n < 2) {
        return;
    }
    m = fn_00482b74();
    if (m == 0) {
        return;
    }
    m++;
    fn_004829ad(obj, n);
    fn_00482bcb(obj, m);
    k = fn_00482d94(obj, n, m);
    fn_00482f20(obj, m, k);
    fn_00483028(obj, m);
    fn_004830b4(obj, m, k);
    fn_004024a9(4);
    fn_004024a9(6);
}
