
/* ==== FUN_00456422 @ 00456422 ==== 
 * signature: uint * __cdecl FUN_00456422(uint * param_1)
 * body: 00456422-0045644c
 */

uint * __cdecl FUN_00456422(uint *param_1)

{
  size_t sVar1;
  uint *puVar2;
  
  if (param_1 != (uint *)0x0) {
    sVar1 = _strlen((char *)param_1);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_0044efc0(puVar2,param_1);
      return puVar2;
    }
  }
  return (uint *)0x0;
}


