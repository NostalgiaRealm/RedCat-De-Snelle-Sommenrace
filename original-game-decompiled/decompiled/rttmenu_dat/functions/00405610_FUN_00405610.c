
/* ==== FUN_00405610 @ 00405610 ==== 
 * signature: undefined4 __cdecl FUN_00405610(int param_1)
 * body: 00405610-00405691
 */

undefined4 __cdecl FUN_00405610(int param_1)

{
  undefined1 local_14;
  int local_13;
  undefined4 local_f;
  undefined4 local_8;
  
  if (DAT_0046c968 == '\0') {
    local_8 = FUN_004058b8(param_1);
    FUN_004053c5();
    FUN_0040553a();
  }
  else {
    FUN_00405a8a();
    local_13 = DAT_0046c960;
    local_f = DAT_0046c964;
    FUN_00405692((int)&local_14);
    FUN_004056bb(DAT_0046c960);
    FUN_0040553a();
    DAT_0046c968 = '\0';
    local_8 = 0;
  }
  return local_8;
}


