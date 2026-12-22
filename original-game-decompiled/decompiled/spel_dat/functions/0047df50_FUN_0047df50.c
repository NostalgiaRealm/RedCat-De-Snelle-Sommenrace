
/* ==== FUN_0047df50 @ 0047df50 ==== 
 * signature: undefined __thiscall FUN_0047df50(void * this, undefined4 param_1, undefined4 * param_2, int param_3)
 * body: 0047df50-0047dfd5
 */

void __thiscall FUN_0047df50(void *this,undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)this != 2) {
    FUN_00483730((byte *)s__s__d____mesh_is_not_of_requeste_004c0aa8);
  }
  if (*(int *)((int)this + 4) != 2) {
    FUN_00483730((byte *)s__s__d____vertices_were_not__yet__004c0b5c);
  }
  if ((param_3 < 0) || (*(int *)((int)this + 0x84) <= param_3)) {
    FUN_00483730((byte *)s__s__d____index__d_is_out_of_LVER_004c0a70);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x80) + param_3 * 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}


