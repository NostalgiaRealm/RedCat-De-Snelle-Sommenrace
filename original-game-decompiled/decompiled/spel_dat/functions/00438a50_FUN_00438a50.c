
/* ==== FUN_00438a50 @ 00438a50 ==== 
 * signature: uint __stdcall FUN_00438a50(void)
 * body: 00438a50-00438abd
 */

uint FUN_00438a50(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = DAT_0050ab1c;
  if (0 < DAT_0050ab20) {
    do {
      if ((*(int *)(DAT_0050b428 + 0xec + *piVar1 * 0x984) == 0xe) ||
         (*(int *)(DAT_0050b428 + *piVar1 * 0x984 + 0xf0) == 0xe)) {
        uVar2 = FUN_00468310(uVar2);
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while ((int)uVar2 < DAT_0050ab20);
  }
  FUN_00483730((byte *)s__trigger_find_start_position__un_004b4c88);
  return 0;
}


