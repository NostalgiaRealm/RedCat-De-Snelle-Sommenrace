
/* ==== FUN_0042cc50 @ 0042cc50 ==== 
 * signature: undefined __cdecl FUN_0042cc50(int * param_1, int * param_2)
 * body: 0042cc50-0042ccff
 */

void __cdecl FUN_0042cc50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 local_68 [104];
  
  FUN_0043f2ae(local_68,(byte *)s___99s_00466e2c);
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_00473514 + 0x68) + 0x180) + 4);
  if (iVar1 < 1) {
    iVar1 = *param_1 + 1;
  }
  else {
    iVar1 = ((*param_1 + 1) * *(int *)(DAT_00473514 + 0x80)) / iVar1;
  }
  if (0x65 < iVar1) {
    iVar1 = 100;
  }
  local_68[iVar1] = 0;
  if (param_1[0x13] == 0) {
    FUN_00425610(param_1[5]);
    uVar4 = param_1[4];
  }
  else {
    FUN_00425610(param_1[7]);
    uVar4 = param_1[6];
  }
  FUN_00425640(uVar4);
  iVar3 = param_1[0x11] * param_1[0xc] + param_2[1];
  iVar1 = *param_2;
  pbVar5 = &DAT_00466e28;
  iVar2 = FUN_0042add0();
  FUN_004257c0(iVar2,iVar1,iVar3,pbVar5);
  return;
}


