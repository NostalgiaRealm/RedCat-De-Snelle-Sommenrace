
/* ==== FUN_0043a19a @ 0043a19a ==== 
 * signature: int __fastcall FUN_0043a19a(int param_1)
 * body: 0043a19a-0043a19f
 */

int __fastcall FUN_0043a19a(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004819cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(param_1 + 0x10) = 0;
  _strncpy((char *)(param_1 + 0x18),s_m_devices_di_object__00498d38,0x19);
  _strncpy((char *)(param_1 + 0x31),s_di_dev_t_00498d2c,0x19);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(*(undefined **)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004717a0(*(undefined **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uStack_4 = 0;
  FUN_0043e680((int *)(param_1 + 0x66));
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x52) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x56) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x62) = 0xffffffff;
  ExceptionList = pvStack_c;
  return param_1;
}


