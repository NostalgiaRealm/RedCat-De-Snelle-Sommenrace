
/* ==== FUN_00443720 @ 00443720 ==== 
 * signature: undefined __cdecl FUN_00443720(int * param_1)
 * body: 00443720-00443789
 */

void __cdecl FUN_00443720(int *param_1)

{
  FUN_004262e6((byte *)s__s__d____BrowserDestroy__8_8lx__e_00473c68);
  if (param_1 != (int *)0x0) {
    FUN_004262e6((byte *)s__s__d____Destroying_browser__8_8_00473c44);
    (**(code **)(*param_1 + 0x10))();
    FUN_004262e6((byte *)s__s__d____Deleting_browser__8_8lx_00473c20);
    FUN_00443790(param_1);
    FUN_0044d596(param_1);
  }
  return;
}


