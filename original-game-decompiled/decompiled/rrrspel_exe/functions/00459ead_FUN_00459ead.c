
/* ==== FUN_00459ead @ 00459ead ==== 
 * signature: int __cdecl FUN_00459ead(int param_1)
 * body: 00459ead-00459f3f
 */

int __cdecl FUN_00459ead(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = FUN_00459e4b();
  puVar2 = (undefined4 *)FUN_00453460(&DAT_0050d0e0,param_1);
  uVar3 = FUN_0045d100(puVar2);
  pvVar4 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045d0c0(pvVar4,uVar3);
  pvVar4 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045ac7b(pvVar4,param_1);
  pcVar6 = s_copy_mesh_0049e7e4;
  iVar5 = FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0046199f((void *)(iVar5 + 0xa8),(uint *)pcVar6);
  return iVar1;
}


