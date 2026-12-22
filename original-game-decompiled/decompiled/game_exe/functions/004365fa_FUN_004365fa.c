
/* ==== FUN_004365fa @ 004365fa ==== 
 * signature: int __fastcall FUN_004365fa(int param_1)
 * body: 004365fa-004365ff
 */

int __fastcall FUN_004365fa(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0047c46b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)(param_1 + 0x10) = 0;
  _strncpy((char *)(param_1 + 0x18),s_m_devices_di_object__004917e8,0x19);
  _strncpy((char *)(param_1 + 0x31),s_di_dev_t_004917dc,0x19);
  if (*(int *)(param_1 + 0x10) != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(*(undefined **)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0046cd30(*(undefined **)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uStack_4 = 0;
  FUN_0043aae0((int *)(param_1 + 0x66));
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


