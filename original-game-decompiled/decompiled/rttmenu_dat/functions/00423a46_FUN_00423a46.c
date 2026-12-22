
/* ==== FUN_00423a46 @ 00423a46 ==== 
 * signature: int __fastcall FUN_00423a46(int * param_1)
 * body: 00423a46-00423a9c
 */

int __fastcall FUN_00423a46(int *param_1)

{
  char cVar1;
  
  if (param_1[1] == 0) {
    cVar1 = (**(code **)(*param_1 + 4))(0,0,DAT_00463cb8,DAT_00463cbc);
    if (cVar1 == '\0') {
      FUN_00423d00((byte *)s__s__d____Error_creating_browser_o_00463c04);
    }
  }
  return param_1[1];
}


