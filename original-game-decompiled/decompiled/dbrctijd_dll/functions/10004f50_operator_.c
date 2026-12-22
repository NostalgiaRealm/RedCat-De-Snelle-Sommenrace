
/* ==== c_antwoord::operator= @ 10004f50 ==== 
 * signature: c_antwoord * __thiscall operator=(c_antwoord * this, c_antwoord * param_1)
 * body: 10004f50-10004f93
 * note: public: class c_antwoord & __thiscall c_antwoord::operator=(class c_antwoord const &)
 */

/* public: class c_antwoord & __thiscall c_antwoord::operator=(class c_antwoord const &) */

c_antwoord * __thiscall c_antwoord::operator=(c_antwoord *this,c_antwoord *param_1)

{
  int iVar1;
  c_antwoord *pcVar2;
  c_antwoord *pcVar3;
  
                    /* 0x4f50  135  ??4c_antwoord@@QAEAAV0@ABV0@@Z
                       0x4f50  136  ??4c_basetable@@QAEAAV0@ABV0@@Z
                       0x4f50  138  ??4c_datadiskette@@QAEAAV0@ABV0@@Z
                       0x4f50  139  ??4c_dbase_versie@@QAEAAV0@ABV0@@Z
                       0x4f50  140  ??4c_groep@@QAEAAV0@ABV0@@Z
                       0x4f50  141  ??4c_hoofdstuk@@QAEAAV0@ABV0@@Z
                       0x4f50  142  ??4c_htmlbinaries@@QAEAAV0@ABV0@@Z
                       0x4f50  143  ??4c_htmldata@@QAEAAV0@ABV0@@Z
                       0x4f50  144  ??4c_htmlmedia@@QAEAAV0@ABV0@@Z
                       0x4f50  145  ??4c_htmltypes@@QAEAAV0@ABV0@@Z
                       0x4f50  146  ??4c_level@@QAEAAV0@ABV0@@Z
                       0x4f50  147  ??4c_paragraaf@@QAEAAV0@ABV0@@Z
                       0x4f50  149  ??4c_speler@@QAEAAV0@ABV0@@Z
                       0x4f50  150  ??4c_vraag@@QAEAAV0@ABV0@@Z */
  iVar1 = 6;
  pcVar2 = param_1;
  pcVar3 = this;
  while( true ) {
    pcVar3 = pcVar3 + 4;
    pcVar2 = pcVar2 + 4;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar2;
  }
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return this;
}


