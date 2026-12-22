
/* ==== CdbWorkspace::operator[] @ 10002720 ==== 
 * signature: CdbDatabase __thiscall operator[](CdbWorkspace * this, char * param_1)
 * body: 10002720-10002742
 * note: public: class CdbDatabase __thiscall CdbWorkspace::operator[](char const *)
 */

/* public: class CdbDatabase __thiscall CdbWorkspace::operator[](char const *) */

char * __thiscall CdbWorkspace::operator[](CdbWorkspace *this,char *param_1)

{
                    /* 0x2720  174  ??ACdbWorkspace@@QAE?AVCdbDatabase@@PBD@Z */
  CdbDatabases::operator[]((CdbDatabases *)(this + 0x10),param_1);
  return param_1;
}


