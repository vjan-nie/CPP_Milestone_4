/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vjan-nie <vjan-nie@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:20:10 by vjan-nie          #+#    #+#             */
/*   Updated: 2026/01/02 18:09:23 by vjan-nie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replace.hpp"

int	main(int argc, char **argv)
{
	std::string	filename;
	std::string	s1;
	std::string	s2;
	std::string line;
	std::string	outfile_name = "";
	std::ifstream read_file;
	std::ofstream write_outfile;

	if (argc != 4)
	{
		std::cout << "Invalid number of arguments. Usage: <./replace filename s1 s2>\n";
		return (1);
	}
		
	filename = argv[1];
	s1 = argv[2];
	s2 = argv[3];

	if (filename.empty() || s1.empty() || s2.empty())
	{
		std::cout << "One or more empty arguments.\n";
		return (1);
	}

	outfile_name.append(filename);
	outfile_name.append(".replace");

	read_file.open(filename.c_str());
	if (!read_file)
	{
		std::cout << "Error: cannot open input file.\n";
		return (1);
	}
	
	write_outfile.open(outfile_name.c_str());
	if (!write_outfile)
	{
		std::cout << "Error: cannot create output file.\n";
		read_file.close();
		return (1);
	}

	while (std::getline(read_file, line))
	{
		std::string new_line;
		size_t pos = 0;
		size_t found;

		while ((found = line.find(s1, pos)) != std::string::npos)
		{
			new_line.append(line.substr(pos, found - pos));
			new_line.append(s2);
			pos = found + s1.length();
		}

		new_line.append(line.substr(pos));
		write_outfile << new_line << std::endl;
	}

	read_file.close();
	write_outfile.close();

	return (0);
}