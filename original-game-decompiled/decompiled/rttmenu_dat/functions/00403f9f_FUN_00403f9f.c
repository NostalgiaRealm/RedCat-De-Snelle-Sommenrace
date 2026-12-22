
/* ==== FUN_00403f9f @ 00403f9f ==== 
 * signature: undefined __cdecl FUN_00403f9f(char param_1, char param_2)
 * body: 00403f9f-00404054
 */

void __cdecl FUN_00403f9f(char param_1,char param_2)

{
  if (param_1 != '\0') {
    FUN_00423b10((byte *)s__s__d____Getting_question_00454484);
    DAT_0046c30c = FUN_004136cc();
    FUN_00423b10((byte *)s__s__d____Got_the_question_004544d0);
    if (DAT_0046c30c == (undefined *)0x0) {
      FUN_00407819();
      FUN_00423b10((byte *)s__s__d_____s_has_no_quiz_0045451c);
    }
  }
  if (param_2 != '\0') {
    FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,4);
    FUN_00426a20(1);
    FUN_004027d0(0x452214,0xfffffffe,0xfffffffc);
  }
  return;
}


