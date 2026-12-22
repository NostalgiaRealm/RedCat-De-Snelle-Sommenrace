
/* ==== FUN_00491545 @ 00491545 ==== 
 * signature: undefined __cdecl FUN_00491545(LPVOID param_1)
 * body: 00491545-00491573
 */

void __cdecl FUN_00491545(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    puVar1 = (uint *)FUN_00495de5((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_00495e10(puVar1,(uint)param_1);
      return;
    }
    HeapFree(DAT_0054217c,0,param_1);
  }
  return;
}


