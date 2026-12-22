
/* ==== FUN_0045535d @ 0045535d ==== 
 * signature: int __cdecl FUN_0045535d(int param_1)
 * body: 0045535d-004553ef
 */

int __cdecl FUN_0045535d(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = FUN_004552fb();
  puVar2 = (undefined4 *)FUN_0044ecb0(&DAT_00505768,param_1);
  uVar3 = FUN_00458610(puVar2);
  pvVar4 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar4,uVar3);
  pvVar4 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045612b(pvVar4,param_1);
  pcVar6 = s_copy_mesh_0049712c;
  iVar5 = FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045d01f((void *)(iVar5 + 0xa8),(uint *)pcVar6);
  return iVar1;
}


