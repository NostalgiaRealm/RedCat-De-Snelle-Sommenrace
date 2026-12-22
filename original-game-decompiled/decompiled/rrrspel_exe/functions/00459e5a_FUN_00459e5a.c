
/* ==== FUN_00459e5a @ 00459e5a ==== 
 * signature: int __cdecl FUN_00459e5a(undefined4 param_1, uint * param_2)
 * body: 00459e5a-00459eac
 */

int __cdecl FUN_00459e5a(undefined4 param_1,uint *param_2)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = FUN_00459e4b();
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045d0c0(pvVar2,param_1);
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045bf87(pvVar2,param_2);
  return iVar1;
}


