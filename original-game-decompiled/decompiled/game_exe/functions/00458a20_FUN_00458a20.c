
/* ==== FUN_00458a20 @ 00458a20 ==== 
 * signature: undefined4 * __thiscall FUN_00458a20(void * this, undefined4 * param_1, int param_2)
 * body: 00458a20-00458ab4
 */

undefined4 * __thiscall FUN_00458a20(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)this != 1) {
    FUN_004611f0(s__s__d____mesh_is_not_of_requeste_00493c48);
  }
  if (*(int *)((int)this + 4) != 1) {
    FUN_004611f0(s__s__d____vertices_were_not__yet__00493c18);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 0x7c) <= param_2)) {
    FUN_004611f0(s__s__d____index__d_is_out_of_VERT_00493be4);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x78) + param_2 * 0x20);
  puVar3 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


