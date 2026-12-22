
/* ==== FUN_0042cd00 @ 0042cd00 ==== 
 * signature: undefined __cdecl FUN_0042cd00(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042cd00-0042cd74
 */

void __cdecl FUN_0042cd00(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
    FUN_00423d00((byte *)s__s__d_____show_edit_string__tryi_00466e34);
  }
  FUN_0042cc50(param_1,param_3);
  iVar3 = *param_3;
  pbVar4 = &DAT_00466e28;
  iVar2 = param_1[0x11] * param_1[0xc] + param_3[1];
  iVar1 = FUN_0042add0();
  FUN_004257c0(iVar1,iVar3,iVar2,pbVar4);
  FUN_0042cab0((int)param_1,param_3);
  return;
}


