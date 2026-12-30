// 0x004021e0 MATCH flags=/O1 /MD size=77
struct Option { int unk0; int unk4; int unk8; char *name; char *value; };

extern "C" char g_00407414[];
extern "C" void fn_00405e70(int, ...);
extern "C" void fn_00405ec2(int, ...);

extern "C" void fn_004021e0(int id, Option *a, Option *b)
{
    (id >= 4000 ? fn_00405ec2 : fn_00405e70)(id, a->name, !a->value ? g_00407414 : a->value,
                                             b->name, !b->value ? g_00407414 : b->value);
}
