
/* ==== FUN_0040ae6e @ 0040ae6e ==== 
 * signature: undefined __register FUN_0040ae6e(void)
 * body: 0040ae6e-0040ae6f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040ae6e(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004115fc = _DAT_004115fc + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


