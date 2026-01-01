// RadioClient get and storage the meta data and the media from a server
// Copyright (C) 2010-2026 Maxim Zakharov
//
// This program is free software; you can redistribute it and/or modify
// it under the terms of the GNU General Public License
// as published by the Free Software Foundation; either version 2
// of the License, or (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with this program as the file license.txt. If not, see
// <http://www.gnu.org/licenses/old-licenses/gpl-2.0.txt>
#include <iostream>
#include <fstream>

std::string change_all_pls (const std::string & wday,
			    const std::string & time)
{
  std::ifstream fpls;

  std::string fnpls, tmpstr, sh_line;

  sh_line = "backup_all";

  fnpls = "./pls/_" + time + ".pls";

  //  std::cout << "all days fnpls: " << fnpls << std::endl;

  fpls.open (fnpls.c_str ());

  if (fpls.good ())
    {
      std::getline (fpls, tmpstr);
      //      std::cout << "_tmpstr: " << tmpstr << std::endl;

      if (tmpstr.size () > 0)
	sh_line = "_" + time;
    }
  fpls.close ();



  fnpls = "./pls/" + wday + "_" + time + ".pls";

  //std::cout << "today fnpls: " << fnpls << std::endl;
  tmpstr.clear ();

  fpls.open (fnpls.c_str ());

  if (fpls.good ())
    {
      std::getline (fpls, tmpstr);
      //      std::cout << "_tmpstr: " << tmpstr << std::endl;

      if (tmpstr.size () > 0)
	sh_line = wday + "_" + time;
    }
  fpls.close ();

  return sh_line;
}
