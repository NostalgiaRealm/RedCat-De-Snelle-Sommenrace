
/* ==== FUN_00422548 @ 00422548 ==== 
 * signature: undefined __fastcall FUN_00422548(char * param_1)
 * body: 00422548-00422592
 */

void __fastcall FUN_00422548(char *param_1)

{
  FUN_0042234a(param_1);
  param_1[5] = '\x01';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  if ((*(int *)(param_1 + 0xd) < 3) || (8 < *(int *)(param_1 + 0xd))) {
    param_1[0xd] = '\x05';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
  }
  param_1[0x14] = '\x01';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  FUN_00422f49(param_1);
  return;
}


