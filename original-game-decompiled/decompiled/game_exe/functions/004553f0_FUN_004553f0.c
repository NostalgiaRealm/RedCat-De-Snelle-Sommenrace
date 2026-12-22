
/* ==== FUN_004553f0 @ 004553f0 ==== 
 * signature: int __cdecl FUN_004553f0(undefined4 param_1, int param_2)
 * body: 004553f0-00455469
 */

int __cdecl FUN_004553f0(undefined4 param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_004552fb();
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar2,param_1);
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045612b(pvVar2,param_2);
  pcVar4 = s_copy_mesh_0049715c;
  iVar3 = FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_0045d01f((void *)(iVar3 + 0xa8),(uint *)pcVar4);
  return iVar1;
}


