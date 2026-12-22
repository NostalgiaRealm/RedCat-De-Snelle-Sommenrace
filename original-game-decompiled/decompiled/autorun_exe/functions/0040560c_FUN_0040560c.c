
/* ==== FUN_0040560c @ 0040560c ==== 
 * signature: undefined __register FUN_0040560c(void)
 * body: 0040560c-00405630
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040560c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004114e0 = _DAT_004114e0 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


