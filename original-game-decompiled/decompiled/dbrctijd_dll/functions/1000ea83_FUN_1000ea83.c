
/* ==== FUN_1000ea83 @ 1000ea83 ==== 
 * signature: undefined __cdecl FUN_1000ea83(LPVOID param_1)
 * body: 1000ea83-1000eab1
 */

void __cdecl FUN_1000ea83(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_10011e8e((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_10011eb9(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_1002faa4,0,param_1);
  }
  return;
}


