
/* ==== FUN_00454c41 @ 00454c41 ==== 
 * signature: undefined __stdcall FUN_00454c41(int param_1)
 * body: 00454c41-00454c4f
 */

void FUN_00454c41(int param_1)

{
  int *piVar1;
  int *unaff_EDI;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_c;
  LONG LStack_8;
  undefined4 uStack_4;
  
  FUN_0048b9a0(&uStack_c,&LStack_8,&uStack_4,unaff_EDI);
  FUN_00464640();
  iVar3 = 0;
  iVar2 = 0;
  iVar4 = DAT_0050903c;
  iVar5 = DAT_00509040;
  uVar6 = uStack_c;
  piVar1 = (int *)FUN_00454cf0(param_1);
  FUN_00488a00(DAT_0050904c,piVar1,iVar2,iVar3,iVar4,iVar5,(byte)uVar6);
  DAT_00509044 = uStack_c;
  DAT_00509038 = LStack_8;
  return;
}


