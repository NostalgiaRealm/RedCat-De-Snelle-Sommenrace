
/* ==== FUN_00432100 @ 00432100 ==== 
 * signature: int __cdecl FUN_00432100(int param_1, undefined4 * param_2, int param_3)
 * body: 00432100-0043222d
 */

int __cdecl FUN_00432100(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar2 = 0;
  if (param_1 == 0) {
    FUN_004611f0(s__s___d__No_emitter__004909dc);
  }
  for (iVar1 = *(int *)(param_1 + 0x78); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    if (param_3 <= iVar2) {
      FUN_004611f0(s__s___d__Incorrect_index_current_v_00490a20);
    }
    *param_2 = *(undefined4 *)(iVar1 + 8);
    param_2[1] = *(undefined4 *)(iVar1 + 0xc);
    param_2[2] = *(undefined4 *)(iVar1 + 0x10);
    lVar3 = __ftol();
    lVar4 = __ftol();
    lVar5 = __ftol();
    param_2[4] = ((uint)lVar3 | (int)lVar4 << 8) << 8 | (uint)lVar5;
    param_2[5] = 0;
    if (param_3 <= iVar2 + 1) {
      FUN_004611f0(s__s___d__Incorrect_index_current_v_00490a88);
    }
    param_2[8] = *(undefined4 *)(iVar1 + 0x14);
    param_2[9] = *(undefined4 *)(iVar1 + 0x18);
    param_2[10] = *(undefined4 *)(iVar1 + 0x1c);
    lVar3 = __ftol();
    lVar4 = __ftol();
    lVar5 = __ftol();
    iVar2 = iVar2 + 2;
    param_2[0xc] = ((uint)lVar3 | (int)lVar4 << 8) << 8 | (uint)lVar5;
    param_2[0xd] = 0;
    param_2 = param_2 + 0x10;
  }
  return iVar2;
}


