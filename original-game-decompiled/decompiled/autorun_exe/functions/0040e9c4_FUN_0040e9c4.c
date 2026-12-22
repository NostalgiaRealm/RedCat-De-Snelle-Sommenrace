
/* ==== FUN_0040e9c4 @ 0040e9c4 ==== 
 * signature: undefined __register FUN_0040e9c4(void)
 * body: 0040e9c4-0040e9ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040e9c4(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined1 *puStack_8;
  
  puStack_8 = &stack0xfffffffc;
  pcStack_c = thunk_FUN_00402e18;
  uStack_10 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_10;
  _DAT_0041162c = _DAT_0041162c + 1;
  if (_DAT_0041162c == 0) {
    FUN_0040397c((VARIANTARG *)&PTR_DAT_004102e0,"\n\x06StringX\x10@",2);
  }
  *in_FS_OFFSET = uStack_10;
  return;
}


