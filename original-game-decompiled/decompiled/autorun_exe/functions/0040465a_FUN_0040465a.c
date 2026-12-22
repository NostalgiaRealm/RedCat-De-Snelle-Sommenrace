
/* ==== FUN_0040465a @ 0040465a ==== 
 * signature: undefined __register FUN_0040465a(undefined4 param_1)
 * body: 0040465a-0040465b
 */

void FUN_0040465a(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  iVar1 = DAT_0041000c;
  puStack_1c = &stack0xfffffffc;
  if (DAT_0041000c != 0) {
    pcStack_20 = thunk_FUN_00402c10;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    (**(code **)(iVar1 + 4))(param_1);
    *in_FS_OFFSET = uStack_24;
    FUN_004046a1();
    return;
  }
  return;
}


