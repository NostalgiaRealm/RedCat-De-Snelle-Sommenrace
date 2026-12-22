
/* ==== FUN_0042153c @ 0042153c ==== 
 * signature: undefined4 __cdecl FUN_0042153c(int param_1)
 * body: 0042153c-00421577
 */

undefined4 __cdecl FUN_0042153c(int param_1)

{
  int iVar1;
  
  DAT_0043f7dc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0043f7dc != (HANDLE)0x0) {
    iVar1 = FUN_00422a77();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0043f7dc);
  }
  return 0;
}


