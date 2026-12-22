
/* ==== FUN_00454c50 @ 00454c50 ==== 
 * signature: undefined __cdecl FUN_00454c50(int param_1)
 * body: 00454c50-00454ceb
 */

void __cdecl FUN_00454c50(int param_1)

{
  int *piVar1;
  int *unaff_EDI;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_c;
  LONG local_8;
  undefined4 local_4;
  
  FUN_0048b9a0(&local_c,&local_8,&local_4,unaff_EDI);
  FUN_00464640();
  iVar3 = 0;
  iVar2 = 0;
  iVar4 = DAT_0050903c;
  iVar5 = DAT_00509040;
  uVar6 = local_c;
  piVar1 = (int *)FUN_00454cf0(param_1);
  FUN_00488a00(DAT_0050904c,piVar1,iVar2,iVar3,iVar4,iVar5,(byte)uVar6);
  DAT_00509044 = local_c;
  DAT_00509038 = local_8;
  return;
}


