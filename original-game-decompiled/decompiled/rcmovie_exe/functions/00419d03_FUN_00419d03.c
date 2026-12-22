
/* ==== FUN_00419d03 @ 00419d03 ==== 
 * signature: undefined __cdecl FUN_00419d03(int * param_1)
 * body: 00419d03-00419d84
 */

void __cdecl FUN_00419d03(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_004129ed(param_1[6]);
  piVar1 = (int *)FUN_00412a51(param_1[6]);
  uVar7 = 0;
  iVar4 = param_1[1] + *(int *)(DAT_0043db50 + 0x84) * piVar1[1];
  iVar3 = *param_1 + *(int *)(DAT_0043db50 + 0x80) * *piVar1;
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar2 = FUN_00411fb1();
  FUN_0040f801(2,iVar2,iVar5,iVar6,iVar3,iVar4,uVar7);
  return;
}


