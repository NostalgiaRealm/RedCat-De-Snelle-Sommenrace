
/* ==== FUN_004552aa @ 004552aa ==== 
 * signature: int __cdecl FUN_004552aa(uint * param_1)
 * body: 004552aa-004552fa
 */

int __cdecl FUN_004552aa(uint *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_004552fb();
  uVar3 = 1;
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_004585d0(pvVar2,uVar3);
  pvVar2 = (void *)FUN_0044ecb0(&DAT_00505768,iVar1);
  FUN_00457437(pvVar2,param_1);
  return iVar1;
}


