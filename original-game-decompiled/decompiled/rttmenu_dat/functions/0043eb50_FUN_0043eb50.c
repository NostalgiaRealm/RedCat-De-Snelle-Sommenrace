
/* ==== FUN_0043eb50 @ 0043eb50 ==== 
 * signature: bool __cdecl FUN_0043eb50(char * param_1, int param_2, long * param_3)
 * body: 0043eb50-0043eb93
 */

bool __cdecl FUN_0043eb50(char *param_1,int param_2,long *param_3)

{
  int iVar1;
  
  iVar1 = c_paragraaf::get_memo_tekst
                    (*(c_paragraaf **)(DAT_00483374 + 0x2c),param_1,param_2,param_3);
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_get_memo_data__0046b078);
  }
  return *param_3 <= param_2;
}


