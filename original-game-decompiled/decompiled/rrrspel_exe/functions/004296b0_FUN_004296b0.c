
/* ==== FUN_004296b0 @ 004296b0 ==== 
 * signature: undefined4 __stdcall FUN_004296b0(void)
 * body: 004296b0-00429780
 */

undefined4 FUN_004296b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_198 [26];
  int iStack_130;
  int iStack_12c;
  undefined4 local_cc [51];
  
  if (DAT_004dcf44 == 0) {
    return 0;
  }
  FUN_004659d0(s_Checking_alpha_blending_capabali_004941f0);
  puVar2 = local_198;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = local_cc;
  for (iVar1 = 0x33; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_198[0] = 0xcc;
  local_cc[0] = 0xcc;
  iVar1 = (**(code **)(*DAT_0050d41c + 0xc))(DAT_0050d41c,local_198,local_cc);
  if (iVar1 != 0) {
    FUN_004659d0(s_Can_t_get_alpha_caps__alpha_blen_0049421c);
    return 0;
  }
  if ((iStack_130 == 0) && (iStack_12c == 0)) {
    FUN_004659d0(s_No_source_or_destination_alpha_b_0049424c);
    return 0;
  }
  DAT_004dcf9c = iStack_130;
  DAT_004dcfa0 = iStack_12c;
  FUN_004659d0(s_Alpha_blending_supported__00494280);
  return 1;
}


