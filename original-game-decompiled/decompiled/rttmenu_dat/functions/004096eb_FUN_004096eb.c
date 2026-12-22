
/* ==== FUN_004096eb @ 004096eb ==== 
 * signature: undefined __cdecl FUN_004096eb(int param_1, char * param_2)
 * body: 004096eb-00409786
 */

void __cdecl FUN_004096eb(int param_1,char *param_2)

{
  size_t sVar1;
  CHAR local_110 [256];
  CHAR local_10 [8];
  LPCSTR local_8;
  
  local_8 = local_110;
  if ((-1 < param_1) && (param_1 < 0xb)) {
    FUN_0043f2ae(local_10,(byte *)s_slot_d_004557a4);
    if ((param_2 == (char *)0x0) || (sVar1 = _strlen(param_2), sVar1 == 0)) {
      local_8 = (LPCSTR)0x0;
    }
    else {
      FUN_0043f2ae(local_110,(byte *)s__s_c_d_004557ac);
      local_8 = local_110;
    }
    FUN_0042be80(s_settings_004557b4,local_10,local_8);
  }
  return;
}


