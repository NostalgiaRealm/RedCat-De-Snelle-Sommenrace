
/* ==== FUN_004230c0 @ 004230c0 ==== 
 * signature: undefined __cdecl FUN_004230c0(int * param_1, int param_2, int param_3)
 * body: 004230c0-0042316e
 */

void __cdecl FUN_004230c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_004d57cc * 0x10;
  iVar4 = *(int *)(&DAT_00489e40 + iVar1) - *(int *)(&DAT_00489e38 + iVar1);
  iVar3 = *(int *)(&DAT_00489e44 + iVar1) - *(int *)(&DAT_00489e3c + iVar1);
  iVar2 = param_2 - iVar4 / 2;
  *param_1 = iVar2;
  iVar1 = param_3 - iVar3 / 2;
  param_1[1] = iVar1;
  if (iVar2 < 0) {
    *param_1 = 0;
    param_1[2] = iVar4 + -1;
  }
  else if (iVar4 + iVar2 < DAT_004a86f0) {
    param_1[2] = iVar4 + iVar2 + -1;
  }
  else {
    iVar2 = DAT_004a86f0 + -1;
    param_1[2] = iVar2;
    *param_1 = iVar2 - iVar3;
  }
  if (iVar1 < 0) {
    param_1[1] = 0;
    param_1[3] = iVar3 + -1;
    return;
  }
  if (DAT_004a8788 <= iVar1 + iVar3) {
    iVar1 = DAT_004a8788 + -1;
    param_1[3] = iVar1;
    param_1[1] = iVar1 - iVar3;
    return;
  }
  param_1[3] = iVar1 + iVar3 + -1;
  return;
}


