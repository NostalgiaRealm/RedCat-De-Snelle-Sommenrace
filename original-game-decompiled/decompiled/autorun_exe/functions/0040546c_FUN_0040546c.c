
/* ==== FUN_0040546c @ 0040546c ==== 
 * signature: undefined __register FUN_0040546c(void)
 * body: 0040546c-00405490
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040546c(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_004114d8 = _DAT_004114d8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


