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
#include "mppls.hpp"

void
sieve (const std::string & fnames)
{
  std::ifstream ifile;
  std::ofstream ofile;

  std::string mp3name;
  std::vector < std::string > files;

  bool fignore;

  ifile.open (fnames.c_str ());
  while (ifile.good ())
    {
      std::getline (ifile, mp3name);
      fignore = false;

      for (unsigned int index = 0; index < files.size (); index++)
	if (mp3name.size () > 9)
	  if (files[index].find (mp3name.substr (mp3name.find_last_of ('/')))
	      != std::string::npos)
	    fignore = true;

      if (!fignore)
	{
	  if (mp3name.size () > 9)
	    files.push_back (mp3name);
	}
    }
  ifile.close ();

  ofile.open (fnames.c_str ());
  //  ofile << "[playlist]" << std::endl; // FIXME --ERROR why work without this line
  for (unsigned int index = 0; index < files.size (); index++)
    ofile << files[index] << std::endl;
  ofile.close ();
}
