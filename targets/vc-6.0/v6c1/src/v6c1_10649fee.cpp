// 0x10649fee MATCH flags=/Gy /O2 /Oy /G5 size=62
typedef unsigned char  uchar;
typedef unsigned short ushort;
typedef unsigned int   uint;

extern uchar g_1066812d;
struct W11CD_Item { uchar b0; };
struct W11CD_Link { W11CD_Item* item; W11CD_Link* next; };
extern bool fn_10649fce(W11CD_Item* it);
extern void fn_10649f8c(W11CD_Item* it);

void w11cd_64b60e(W11CD_Link* list) {
    while (1) {
        if (!list)
            break;
        W11CD_Link* cur = list;
        list = list->next;
        W11CD_Item* it = cur->item;
        if (!it)
            break;
        if (g_1066812d && !(it->b0 & 0x20) && fn_10649fce(it))
            fn_10649f8c(it);
    }
}

extern uchar w11cd_gf8cc;
extern void w11cd_errVar(int code, ...);
struct W11CD_Sym { uchar b0; uchar b1; uchar b2; };
struct W11CD_Node {
    ushort lo : 8;
    ushort kind : 2;
    ushort rest : 6;
    ushort pad;
    int f4;
    W11CD_Sym* sym;
};

void w11cd_637be1(W11CD_Node* n);
