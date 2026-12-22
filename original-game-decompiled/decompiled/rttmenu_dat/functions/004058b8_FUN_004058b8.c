
/* ==== FUN_004058b8 @ 004058b8 ==== 
 * signature: undefined4 __cdecl FUN_004058b8(int param_1)
 * body: 004058b8-00405a03
 */

undefined4 __cdecl FUN_004058b8(int param_1)

{
  undefined4 *puVar1;
  int local_34 [5];
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  char cStack_7;
  
  puVar1 = FUN_00405a04(local_34 + 2,param_1);
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = *(undefined2 *)(puVar1 + 2);
  local_8 = (undefined1)local_18;
  cStack_7 = (char)((ushort)local_18 >> 8);
  local_10 = local_20;
  local_c = local_1c;
  FUN_00405692((int)&local_10);
  if (CONCAT13((undefined1)local_c,local_10._1_3_) == -1) {
    DAT_0046c960 = -1;
    local_14 = 2;
  }
  else if ((DAT_0046c960 < 1) || (CONCAT13((undefined1)local_c,local_10._1_3_) != 0)) {
    if (DAT_0046c960 == 0) {
      FUN_004056bb(CONCAT13(local_8,local_c._1_3_) + 1);
      DAT_0046c960 = CONCAT13(local_8,local_c._1_3_) + 1;
    }
    else {
      FUN_004056bb(CONCAT13((undefined1)local_c,local_10._1_3_));
    }
  }
  else {
    local_34[0] = 0;
    local_34[1] = 0;
    FUN_004061f0(&DAT_0046caa0 + DAT_0046c960 * 0x10,local_34);
    FUN_004057f2();
    FUN_004056bb(CONCAT13(local_8,local_c._1_3_) + 1);
    DAT_0046c960 = CONCAT13(local_8,local_c._1_3_) + 1;
  }
  if (cStack_7 == '\0') {
    DAT_0046c968 = '\0';
    if (CONCAT13((undefined1)local_c,local_10._1_3_) == 0) {
      DAT_0046c964 = 0;
    }
    else {
      DAT_0046c964 = CONCAT13(local_8,local_c._1_3_);
    }
    if (CONCAT13((undefined1)local_c,local_10._1_3_) != -1) {
      local_14 = 0;
    }
  }
  else {
    DAT_0046c968 = cStack_7;
    DAT_0046c964 = CONCAT13(local_8,local_c._1_3_);
    local_14 = 1;
  }
  return local_14;
}


