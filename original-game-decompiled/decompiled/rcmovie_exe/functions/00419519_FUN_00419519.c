
/* ==== FUN_00419519 @ 00419519 ==== 
 * signature: undefined __cdecl FUN_00419519(int * param_1, int * param_2)
 * body: 00419519-004195a3
 */

void __cdecl FUN_00419519(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____show_edit_string__tryi_00435f84);
  }
  FUN_0041941d(param_1,param_2);
  pbVar4 = &DAT_00435fdc;
  iVar1 = param_2[1] + param_1[0xc] * param_1[0x11];
  iVar3 = *param_2;
  iVar2 = FUN_00411fb1();
  FUN_004162ae(iVar2,iVar3,iVar1,pbVar4);
  FUN_004191c5((int)param_1,param_2);
  return;
}


