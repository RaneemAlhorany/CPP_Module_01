/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replace.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ralhoura <ralhoura@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:25:47 by ralhoura          #+#    #+#             */
/*   Updated: 2026/07/22 16:25:47 by ralhoura         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Replace.hpp"


Replace::Replace(std::string fileName,
                 std::string oldString,
                 std::string newString)
    : _fileName(fileName),
      _oldString(oldString),
      _newString(newString)
{
}


void Replace::process()
{
    std::ifstream inputFile;
    std::string content;

    if (!openInputFile(inputFile))
        return;

    content = readContent(inputFile);

    content = replaceContent(content);

    writeContent(content);
}



bool Replace::openInputFile(std::ifstream& inputFile)
{
    inputFile.open(_fileName.c_str());
    if (!inputFile.is_open())
    {
        std::cerr << "Error: Could not open input file: " << _fileName << std::endl;
        return false;
    }
    return true;
}


std::string Replace::readContent(std::ifstream& inputFile)
{
    std::string content;
    std::string line;

    while (std::getline(inputFile, line))
    {
        content += line;
        if (!inputFile.eof())
            content += '\n';
    }

    return content;
}


std::string Replace::replaceContent
        (const std::string& content)
{
    std::string modifiedContent = "";
    size_t pos = 0;
    size_t found = 0;

    if (_oldString.empty())
        return content;

    while (1)
    {
        found = content.find(_oldString, pos);
        if (found == std::string::npos)
        {
            modifiedContent += content.substr(pos);
            break;
        }
        // Append the part before the found string and the new string
        modifiedContent += content.substr(pos, found - pos);
        modifiedContent += _newString;
        // Move the position past the found string
        pos = found + _oldString.length();
    }
    return modifiedContent;
}


void Replace::writeContent(const std::string& content)
{
    std::ofstream outputFile;
    std::string outputName = _fileName + ".replace";
    outputFile.open(outputName.c_str());

    if (!outputFile.is_open())
    {
        std::cerr << "Error: Could not open output file: " << outputName << std::endl;
        return;
    }
    outputFile << content;
    outputFile.close();
}





