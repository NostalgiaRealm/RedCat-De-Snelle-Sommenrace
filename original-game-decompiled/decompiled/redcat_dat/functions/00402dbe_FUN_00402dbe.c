
/* ==== FUN_00402dbe @ 00402dbe ==== 
 * signature: undefined4 __cdecl FUN_00402dbe(int param_1)
 * body: 00402dbe-00402df9
 */

undefined4 __cdecl FUN_00402dbe(int param_1)

{
  int iVar1;
  
  DAT_0040a07c = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0040a07c != (HANDLE)0x0) {
    iVar1 = FUN_00402dfa();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0040a07c);
  }
  return 0;
}


