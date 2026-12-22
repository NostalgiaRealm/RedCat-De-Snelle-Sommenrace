
/* ==== FUN_004374c0 @ 004374c0 ==== 
 * signature: undefined __cdecl FUN_004374c0(int * param_1)
 * body: 004374c0-00437529
 */

void __cdecl FUN_004374c0(int *param_1)

{
  FUN_00423b10((byte *)s__s__d____BrowserDestroy__8_8lx__e_004695c4);
  if (param_1 != (int *)0x0) {
    FUN_00423b10((byte *)s__s__d____Destroying_browser__8_8_004695a0);
    (**(code **)(*param_1 + 0x10))();
    FUN_00423b10((byte *)s__s__d____Deleting_browser__8_8lx_0046957c);
    FUN_00437530(param_1);
    FUN_0043eed0(param_1);
  }
  return;
}


