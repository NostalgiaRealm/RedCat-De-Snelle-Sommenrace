
/* ==== FUN_004235e0 @ 004235e0 ==== 
 * signature: undefined __cdecl FUN_004235e0(int * param_1, int param_2, int param_3)
 * body: 004235e0-0042368e
 */

void __cdecl FUN_004235e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_004dcf04 * 0x10;
  iVar4 = *(int *)(&DAT_00490f10 + iVar1) - *(int *)(&DAT_00490f08 + iVar1);
  iVar3 = *(int *)(&DAT_00490f14 + iVar1) - *(int *)(&DAT_00490f0c + iVar1);
  iVar2 = param_2 - iVar4 / 2;
  *param_1 = iVar2;
  iVar1 = param_3 - iVar3 / 2;
  param_1[1] = iVar1;
  if (iVar2 < 0) {
    *param_1 = 0;
    param_1[2] = iVar4 + -1;
  }
  else if (iVar4 + iVar2 < DAT_004afe28) {
    param_1[2] = iVar4 + iVar2 + -1;
  }
  else {
    iVar2 = DAT_004afe28 + -1;
    param_1[2] = iVar2;
    *param_1 = iVar2 - iVar3;
  }
  if (iVar1 < 0) {
    param_1[1] = 0;
    param_1[3] = iVar3 + -1;
    return;
  }
  if (DAT_004afec0 <= iVar1 + iVar3) {
    iVar1 = DAT_004afec0 + -1;
    param_1[3] = iVar1;
    param_1[1] = iVar1 - iVar3;
    return;
  }
  param_1[3] = iVar1 + iVar3 + -1;
  return;
}


