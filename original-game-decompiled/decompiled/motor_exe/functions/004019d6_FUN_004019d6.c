
/* ==== FUN_004019d6 @ 004019d6 ==== 
 * signature: undefined __cdecl FUN_004019d6(LPVOID param_1)
 * body: 004019d6-00401a04
 */

void __cdecl FUN_004019d6(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_004029f8((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00402a23(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0040929c,0,param_1);
  }
  return;
}


