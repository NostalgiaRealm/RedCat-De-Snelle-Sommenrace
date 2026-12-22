
/* ==== FUN_00459f40 @ 00459f40 ==== 
 * signature: int __cdecl FUN_00459f40(undefined4 param_1, int param_2)
 * body: 00459f40-00459fb9
 */

int __cdecl FUN_00459f40(undefined4 param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_00459e4b();
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045d0c0(pvVar2,param_1);
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045ac7b(pvVar2,param_2);
  pcVar4 = s_copy_mesh_0049e814;
  iVar3 = FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0046199f((void *)(iVar3 + 0xa8),(uint *)pcVar4);
  return iVar1;
}


