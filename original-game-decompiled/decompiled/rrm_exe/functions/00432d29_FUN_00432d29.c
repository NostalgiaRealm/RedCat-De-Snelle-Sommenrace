
/* ==== FUN_00432d29 @ 00432d29 ==== 
 * signature: byte * __cdecl FUN_00432d29(byte * param_1, byte * param_2)
 * body: 00432d29-00432e12
 */

byte * __cdecl FUN_00432d29(byte *param_1,byte *param_2)

{
  byte local_30c [4];
  byte local_308 [256];
  byte local_208 [256];
  FILE *local_108;
  byte local_104 [256];
  
  local_108 = (FILE *)0x0;
  FUN_0044e8e2(param_2,local_30c,local_308,local_104,local_208);
  FUN_0044e851(param_1,&DAT_0047c9e8,&DAT_0047c9e4,local_104,local_208);
  FUN_004262e6((byte *)s_path__s_0046ed88);
  local_108 = (FILE *)FUN_0044e83e((LPCSTR)param_1,&DAT_0046ed94);
  if (local_108 == (FILE *)0x0) {
    FUN_0044e851(param_1,&DAT_0047c9e0,DAT_0047c9dc,local_104,local_208);
    FUN_004262e6((byte *)s_failed_goto_path__s_0046ed98);
  }
  else if (local_108 != (FILE *)0x0) {
    FUN_0044e6be(local_108);
  }
  return param_1;
}


