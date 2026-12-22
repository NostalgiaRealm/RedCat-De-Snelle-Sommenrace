
/* ==== FUN_00429cf0 @ 00429cf0 ==== 
 * signature: undefined4 __stdcall FUN_00429cf0(void)
 * body: 00429cf0-00429dbd
 */

undefined4 FUN_00429cf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_198 [26];
  int iStack_130;
  int iStack_12c;
  undefined4 local_cc [51];
  
  if (DAT_005001c6 == 0) {
    return 0;
  }
  FUN_00483530((byte *)s_Checking_alpha_blending_capabali_004b25d0);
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
  iVar1 = (**(code **)(*DAT_00530acc + 0xc))(DAT_00530acc,local_198,local_cc);
  if (iVar1 != 0) {
    FUN_00483530((byte *)s_Can_t_get_alpha_caps__alpha_blen_004b25fc);
    return 0;
  }
  if ((iStack_130 == 0) && (iStack_12c == 0)) {
    FUN_00483530((byte *)s_No_source_or_destination_alpha_b_004b262c);
    return 0;
  }
  DAT_0050021e = iStack_130;
  DAT_00500222 = iStack_12c;
  FUN_00483530((byte *)s_Alpha_blending_supported__004b2660);
  return 1;
}


