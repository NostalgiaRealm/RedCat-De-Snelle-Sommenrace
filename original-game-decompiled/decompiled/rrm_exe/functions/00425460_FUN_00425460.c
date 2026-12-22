
/* ==== FUN_00425460 @ 00425460 ==== 
 * signature: undefined __fastcall FUN_00425460(undefined4 * param_1)
 * body: 00425460-004254cd
 */

void __fastcall FUN_00425460(undefined4 *param_1)

{
  HANDLE pvVar1;
  
  ShowCursor(1);
  FUN_004262e6((byte *)s__s__d____Init_cursor_00467f00);
  FUN_00449c00();
  FUN_004262e6((byte *)s__s__d____Init_cursor_done__loadi_00467edc);
  pvVar1 = FUN_00449b60(s_REDCAT_00467ed4);
  *param_1 = pvVar1;
  FUN_004262e6((byte *)s__s__d____Setting_cursor__lx_00467eb4);
  FUN_00449d20(*param_1);
  FUN_004262e6((byte *)s__s__d____Done_init_cursor__lx_00467e94);
  return;
}


