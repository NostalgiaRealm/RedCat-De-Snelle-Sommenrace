
/* ==== FUN_00462790 @ 00462790 ==== 
 * signature: int __thiscall FUN_00462790(void * this, int param_1)
 * body: 00462790-004628e8
 */

int __thiscall FUN_00462790(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (*(int *)((int)this + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__free__s__d__of_0049d7c8);
  }
  if ((param_1 != *(int *)((int)this + 4)) || (iVar2 = FUN_00462910((int)this), iVar2 == -1)) {
    for (local_8 = 0; local_8 <= *(int *)((int)this + 4) - param_1; local_8 = local_8 + 1) {
      if (*(char *)(*(int *)((int)this + 0x10) + local_8) == '\0') {
        bVar1 = true;
        for (local_c = local_8; local_c < local_8 + param_1; local_c = local_c + 1) {
          if (*(char *)(*(int *)((int)this + 0x10) + local_c) == '\x01') {
            bVar1 = false;
            break;
          }
        }
        if (bVar1) {
          for (local_c = local_8; local_c < local_8 + param_1; local_c = local_c + 1) {
            *(undefined1 *)(*(int *)((int)this + 0x10) + local_c) = 1;
          }
          *(int *)((int)this + 8) = local_8 + param_1;
          return local_8;
        }
      }
    }
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  return -1;
}


