
/* ==== FUN_0045d5b0 @ 0045d5b0 ==== 
 * signature: undefined4 * __thiscall FUN_0045d5b0(void * this, undefined4 * param_1, int param_2)
 * body: 0045d5b0-0045d653
 */

undefined4 * __thiscall FUN_0045d5b0(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)this != 2) {
    FUN_00465b80(s__s__d____mesh_is_not_of_requeste_0049b0b4);
  }
  if (*(int *)((int)this + 4) != 2) {
    FUN_00465b80(s__s__d____vertices_were_not__yet__0049b168);
  }
  if ((param_2 < 0) || (*(int *)((int)this + 0x84) <= param_2)) {
    FUN_00465b80(s__s__d____index__d_is_out_of_LVER_0049b07c);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x80) + param_2 * 0x20);
  puVar3 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}


