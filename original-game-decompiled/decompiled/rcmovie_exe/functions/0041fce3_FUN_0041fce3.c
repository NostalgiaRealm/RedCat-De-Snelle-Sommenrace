
/* ==== FUN_0041fce3 @ 0041fce3 ==== 
 * signature: undefined __cdecl FUN_0041fce3(LPVOID param_1)
 * body: 0041fce3-0041fd11
 */

void __cdecl FUN_0041fce3(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00422ab5((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00422ae0(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0043f7dc,0,param_1);
  }
  return;
}


