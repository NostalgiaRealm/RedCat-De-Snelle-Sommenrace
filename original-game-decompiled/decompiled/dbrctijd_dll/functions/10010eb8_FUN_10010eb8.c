
/* ==== FUN_10010eb8 @ 10010eb8 ==== 
 * signature: undefined4 __cdecl FUN_10010eb8(int param_1)
 * body: 10010eb8-10010ef3
 */

undefined4 __cdecl FUN_10010eb8(int param_1)

{
  int iVar1;
  
  DAT_1002faa4 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_1002faa4 != (HANDLE)0x0) {
    iVar1 = FUN_10011e50();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_1002faa4);
  }
  return 0;
}


