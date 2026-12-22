
/* ==== FUN_0045530a @ 0045530a ==== 
 * signature: int __cdecl FUN_0045530a(undefined4 param_1, uint * param_2)
 * body: 0045530a-0045535c
 */

int __cdecl FUN_0045530a(undefined4 param_1,uint *param_2)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_004552fb();
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar2,param_1);
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00457437(pvVar2,param_2);
  return iVar1;
}


