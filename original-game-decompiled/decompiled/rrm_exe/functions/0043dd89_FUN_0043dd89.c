
/* ==== FUN_0043dd89 @ 0043dd89 ==== 
 * signature: undefined __cdecl FUN_0043dd89(int * param_1, int * param_2)
 * body: 0043dd89-0043de13
 */

void __cdecl FUN_0043dd89(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
    FUN_004265ba((byte *)s__s__d_____show_edit_string__tryi_004724e4);
  }
  FUN_0043dc8d(param_1,param_2);
  pbVar4 = &DAT_0047253c;
  iVar1 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar2 = FUN_004384d1();
  FUN_0043b9ee(iVar2,iVar3,iVar1,pbVar4);
  FUN_0043da35((int)param_1,param_2);
  return;
}


