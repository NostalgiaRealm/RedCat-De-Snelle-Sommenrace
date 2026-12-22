
/* ==== FUN_004130ec @ 004130ec ==== 
 * signature: undefined4 __stdcall FUN_004130ec(void)
 * body: 004130ec-00413183
 */

undefined4 FUN_004130ec(void)

{
  int iVar1;
  
  if (DAT_0043d818 == 0) {
    FUN_004017ca((byte *)s__s__d_____handle_form__No_active_00434bb8);
  }
  DAT_00433fd8 = 0xffffffff;
  DAT_00433fdc = 0xffffffff;
  DAT_0043d810 = DAT_0043d810 + 1;
  if (DAT_0043d810 == DAT_00433fd4) {
    DAT_0043d810 = 0;
    FUN_00412e1e();
  }
  FUN_00405564();
  iVar1 = FUN_0040a8cd();
  if (iVar1 != 0) {
    DAT_00433fd8 = 0xfffffffe;
  }
  iVar1 = FUN_00411fb1();
  if (iVar1 == 1) {
    FUN_00401c43();
  }
  return DAT_00433fd8;
}


