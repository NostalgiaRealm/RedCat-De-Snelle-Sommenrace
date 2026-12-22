
/* ==== FUN_00459dfa @ 00459dfa ==== 
 * signature: int __cdecl FUN_00459dfa(uint * param_1)
 * body: 00459dfa-00459e4a
 */

int __cdecl FUN_00459dfa(uint *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00459e4b();
  uVar3 = 1;
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045d0c0(pvVar2,uVar3);
  pvVar2 = (void *)FUN_00453460(&DAT_0050d0e0,iVar1);
  FUN_0045bf87(pvVar2,param_1);
  return iVar1;
}


