
/* ==== FUN_0042d2c0 @ 0042d2c0 ==== 
 * signature: undefined __cdecl FUN_0042d2c0(int * param_1)
 * body: 0042d2c0-0042d315
 */

void __cdecl FUN_0042d2c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  
  FUN_0042b6d0(param_1[6]);
  piVar1 = (int *)FUN_0042b720(param_1[6]);
  iVar6 = param_1[1];
  iVar5 = *param_1;
  iVar4 = *(int *)(DAT_00473514 + 0x84) * piVar1[1] + iVar6;
  bVar7 = 0;
  iVar3 = *(int *)(DAT_00473514 + 0x80) * *piVar1 + iVar5;
  iVar2 = FUN_0042add0();
  FUN_00426cc0(2,iVar2,iVar5,iVar6,iVar3,iVar4,bVar7);
  return;
}


