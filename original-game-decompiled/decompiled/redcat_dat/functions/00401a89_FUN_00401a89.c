
/* ==== FUN_00401a89 @ 00401a89 ==== 
 * signature: undefined __cdecl FUN_00401a89(LPVOID param_1)
 * body: 00401a89-00401ab7
 */

void __cdecl FUN_00401a89(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00402e38((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00402e63(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040a07c,0,param_1);
  }
  return;
}


