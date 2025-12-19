#include <iostream>
#include <string>
#include <fstream>

int  is_matched(std::string& line, std::string& s1, int& i)
{
    for (int j = 0; j < (int)s1.size(); j++)
    {
        if (line[i + j] != s1[j])
            return (0);
    }
    return (1);
}

void strstr(std::string& line, std::string& s1, std::string& s2)
{
    for (int i = 0; i < (int)line.size(); i++)
    {
        if (line[i] == s1[0])
        {
            if (is_matched(line, s1, i))
            {
                line.erase(i, s1.length());
                line.insert(i, s2);
            }
        }
    }
}

int read_file(char * infile, std::string s1, std::string s2)
{
    std::ifstream   file(infile);
    std::string     line;
    std::string     name;

    if (!file.is_open())
        return (0);
    name = infile;
    name.append(".replace");
    std::ofstream    oufile(name.c_str());
    while (std::getline(file, line))
    {
        if (!file.eof())
            line += "\n";
        strstr(line, s1, s2);
        oufile << line;
    }
    file.close();
    oufile.close();
    return (1);
}

int main(int ac, char *av[])
{
    
    if (ac != 4)
    {
        std::cerr << "Wrong Number of arguments!" << std::endl;
        return (1);
    }
    if (!read_file(av[1], av[2], av[3]))
    {
        std::cerr << "Can't open the file!" << std::endl;
        return (1);
    }
    return (0);
}
