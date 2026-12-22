
/* ==== FUN_004091d4 @ 004091d4 ==== 
 * signature: undefined __register FUN_004091d4(void)
 * body: 004091d4-00409232
 */

void FUN_004091d4(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_00402e18;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_1c;
  local_c = 0;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  FUN_00404738((undefined4 *)PTR_PTR_0041035c,(int *)&local_10);
  uVar1 = FUN_00408f48((int)&DAT_004061f0,'\x01',local_10,uVar2,puVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_1c = FUN_0040923a;
  FUN_00403358((int *)&local_10);
  return;
}


