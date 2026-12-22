
/* ==== FUN_004068ce @ 004068ce ==== 
 * signature: undefined __register FUN_004068ce(int param_1, byte * param_2, uint param_3)
 * body: 004068ce-004068cf
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004068ce(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_35 [33];
  undefined1 *puStack_14;
  undefined1 uStack_10;
  
  if (0x1f < param_3) {
    param_3 = 0x1f;
  }
  uVar1 = FUN_00409788(param_2,param_3 - 1);
  if ((char)uVar1 == '\x01') {
    param_3 = param_3 - 1;
  }
  FUN_00406764((undefined4 *)((int)auStack_35 + 1),(undefined4 *)param_2,param_3);
  auStack_35[param_3 + 1] = 0;
  uStack_10 = 6;
  puStack_14 = (undefined1 *)((int)auStack_35 + 1);
  FUN_00406384(*(undefined4 *)(&DAT_00410144 + param_1 * 4),&puStack_14,0);
  return;
}


