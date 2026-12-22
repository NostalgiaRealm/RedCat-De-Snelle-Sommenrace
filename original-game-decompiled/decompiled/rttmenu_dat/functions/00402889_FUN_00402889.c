
/* ==== FUN_00402889 @ 00402889 ==== 
 * signature: char * __cdecl FUN_00402889(int param_1)
 * body: 00402889-004028c3
 */

char * __cdecl FUN_00402889(int param_1)

{
  if (param_1 < 5) {
    if (param_1 == 1) {
      return s_S001_wav_00453b10;
    }
    if ((1 < param_1) && (param_1 < 5)) {
      return s_s001_wav_00453b1c;
    }
  }
  return &DAT_0046c330;
}


