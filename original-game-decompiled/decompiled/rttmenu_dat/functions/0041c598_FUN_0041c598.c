
/* ==== FUN_0041c598 @ 0041c598 ==== 
 * signature: undefined __stdcall FUN_0041c598(int param_1, int param_2)
 * body: 0041c598-0041c6b8
 */

void FUN_0041c598(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_128 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [272];
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00449f17;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xfffffeac;
  if (param_2 == 0) {
    ExceptionList = &pvStack_10;
    bVar1 = FUN_0041cc20(param_1);
    if (!bVar1) {
      FUN_00423d00((byte *)s_Failed_to_implement_Top_Navigati_00460318);
    }
    cVar2 = FUN_0041cfad(param_1);
    if (cVar2 == '\0') {
      FUN_00423ba0((byte *)s_Failed_to_implement_Top_events__0046034c);
    }
    piVar3 = FUN_00419bff();
    FUN_0041ac3d(piVar3);
    uVar4 = FUN_00418e80(param_1);
    if ((uVar4 & 0xff) == 0) {
      FUN_00423d00((byte *)s_Failed_to_implement_Bottom_Navig_0046036c);
    }
    cVar2 = FUN_004191ea(param_1);
    if (cVar2 == '\0') {
      FUN_00423d00((byte *)s_Failed_to_implement_Bottom_event_004603a4);
    }
    local_8 = 0;
    FUN_00419550(local_124,"ContentFrame",local_128);
    local_8._0_1_ = 1;
    iVar5 = FUN_00419580((void *)(param_1 + 0x5a),local_124);
    *(code **)(iVar5 + 0x14) = FUN_0041c190;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00408490(local_124);
    FUN_0041c6cc();
    return;
  }
  return;
}


