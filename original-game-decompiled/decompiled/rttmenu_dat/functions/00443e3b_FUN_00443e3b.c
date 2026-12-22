
/* ==== FUN_00443e3b @ 00443e3b ==== 
 * signature: undefined4 __cdecl FUN_00443e3b(int param_1)
 * body: 00443e3b-00443e76
 */

undefined4 __cdecl FUN_00443e3b(int param_1)

{
  int iVar1;
  
  DAT_004847dc = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_004847dc != (HANDLE)0x0) {
    iVar1 = FUN_00443e77();
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_004847dc);
  }
  return 0;
}


